*This project has been created as part of the 42 curriculum by anbahach, arnmoral.*

# push_swap

## Description

**push_swap** sorts a list of integers using two stacks (`a` and `b`) and a
very limited set of operations. The program does not sort the numbers
directly: it prints on the standard output the list of operations
(`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`) that
sorts stack `a` in ascending order, with the smallest number on top.

The goal of the project is to discover **algorithmic complexity** in a concrete
way: the cost of an algorithm is measured here as the **number of push_swap
operations it generates**, not as the running time of a classical array
algorithm.

The program embeds four strategies, selectable at runtime:

| Strategy | Flag         | Class (in number of operations) | Idea                                   |
| -------- | ------------ | ------------------------------- | -------------------------------------- |
| Simple   | `--simple`   | O(n²)                           | selection sort (extract the minimum)   |
| Medium   | `--medium`   | O(n√n)                          | chunk-based sorting (≈ √n chunks)      |
| Complex  | `--complex`  | O(n log n)                      | LSD radix sort on ranks                |
| Adaptive | `--adaptive` | depends on the disorder         | picks one of the three above (default) |

An optional `--bench` flag prints statistics (disorder, strategy used, number
of operations) on `stderr`.

## Instructions

### Compilation

```bash
make          # builds libft, then ./push_swap
make clean    # removes the object files
make fclean   # removes the object files, libft.a and the binary
make re       # fclean + all
```

The project is compiled with `cc -Wall -Wextra -Werror`. The Makefile builds
`libft/` with its own Makefile and does not relink when nothing changed.

### Usage

```bash
./push_swap [--simple | --medium | --complex | --adaptive] [--bench] <integers...>
```

- The first integer is the **top** of stack `a`.
- Each argument is one integer. Flags can be placed anywhere in the list.
- Without a strategy flag, `--adaptive` is used. If several strategy flags are
  given, the last one wins.
- Without any argument, nothing is printed.
- On error (non-numeric argument, duplicate value, unknown flag), the program
  prints `Error` followed by a newline on `stderr` and exits with status 1.
- Operations are printed on `stdout`, one per line. The benchmark is printed
  on `stderr`, so it never disturbs a pipe to a checker.

### Examples

```bash
$> ./push_swap 2 1 3 6 5 8
$> ./push_swap --simple 5 4 3 2 1
$> ARG="4 67 3 87 23"; ./push_swap --complex $ARG | wc -l
$> ARG="4 67 3 87 23"; ./push_swap --bench $ARG 2> bench.txt > /dev/null; cat bench.txt
[bench] disorder: 40.00%
[bench] strategy: Medium / O(n*sqrt(n))
[bench] total_ops: 13
[bench] sa: 0 sb: 0 ss: 0 pa: 5 pb: 5
[bench] ra: 2 rb: 1 rr: 0 rra: 0 rrb: 0 rrr: 0
```

With `--adaptive`, the `[bench] strategy` line shows the method that was
actually selected for this input.

### Testing

```bash
# Random list of 100 numbers: check the result and count the operations
ARG=$(shuf -i 0-9999 -n 100 | tr '\n' ' ')
./push_swap $ARG | ./checker_linux $ARG      # must print OK
./push_swap $ARG | wc -l                     # number of operations

# Compare the four strategies on the same input
for s in simple medium complex adaptive; do
    echo -n "$s: "; ./push_swap --$s $ARG | wc -l
done
```

## Algorithms

### Data structures

Each stack is a singly linked list (`t_stack`: `head`, `end`, `size`) whose
nodes (`t_noods`) store a `value` and an `index`. The `index` is the **rank**
of the value in the sorted list (0 for the smallest, n-1 for the largest). It
is computed once, after parsing, by `assign_index`.

Nodes are allocated only once, during the parsing. `pa` and `pb` **move** the
existing node from one stack to the other by changing pointers, so **no
memory is allocated or freed while sorting**. Working on ranks instead of raw
values makes negative numbers and large values irrelevant for the algorithms.

### Disorder metric

The disorder is the number of *inversions* (pairs `i < j` with `a[i] > a[j]`)
divided by the total number of pairs `n(n-1)/2`. It is `0` for a sorted stack
and `1` for a stack sorted in reverse order. It is computed once, **before any
operation**, by `compute_disorder`. Cost: O(n²) time and O(1) extra space.
This cost is not counted as push_swap operations (no operation is printed).
For fewer than two elements, the disorder is `0`.

### Simple strategy: selection sort, O(n²)

1. While stack `a` has more than 3 elements: find the position of the
   smallest rank, bring it to the top by the **shortest rotation** (`ra` or
   `rra`), then `pb`.
2. Sort the last 3 elements (or 2) directly.
3. `pa` everything back: the elements come back in ascending order.

*Complexity argument.* There are n-3 extractions. Each costs one `pb` and at
most n/2 rotations, thanks to the shortest-path choice. Then n-3 `pa`. Total
≤ n²/2 + O(n) operations, so **O(n²)** operations. Extra space: O(1).
*Why we keep it:* the minimum is always close to the top when the input is
almost sorted, so the cost drops to about 2n in that case.

### Medium strategy: chunks, O(n√n)

1. Chunk size `c = ⌈√n⌉`, so there are about √n chunks of consecutive ranks.
2. Push to `b`, chunk by chunk (smallest ranks first): if the top of `a` has
   a rank below the current limit, `pb`, otherwise `ra`. The limit grows by
   `c` each time `b` has received a full chunk.
3. While `b` is not empty: bring the **largest** rank of `b` to the top
   (shortest rotation, `rb` or `rrb`) and `pa`.

*Complexity argument.* Step 2: n `pb`, and each chunk needs at most one pass
over the remaining elements of `a`, so at most √n passes of n rotations:
O(n√n). Step 3: `b` is organised by blocks of size ≈ √n, the largest blocks
being on top. The next maximum is therefore always within about √n positions
of one end of `b` (the top, or the bottom where the rotated elements of the
current block end up). With the shortest-path rotation, each of the n
extractions costs O(√n): O(n√n) in total. Extra space: O(1).
This is an upper-bound argument, supported by the measurements below.

### Complex strategy: LSD radix sort, O(n log n)

Radix sort on the **ranks**, one bit at a time, from the least significant
bit to the most significant one:

- For each bit: look at the top of `a`; if the bit is `0`, `pb`, otherwise
  `ra`. Repeat n times, then `pa` until `b` is empty.
- Number of passes: the number of bits of `n-1`, that is `⌈log₂ n⌉`.

Each pass is **stable**: elements with the same bit keep their relative order,
so the order obtained on the lower bits is never destroyed by the next pass.
Since the ranks go from 0 to n-1, there is no pass for bits that are zero for
every element.

*Complexity argument.* Each pass costs n operations (`pb` or `ra`) plus at
most n `pa`, so at most 2n. With `⌈log₂ n⌉` passes, the total is at most
2n⌈log₂ n⌉ = **O(n log n)**. Extra space: O(1). The cost depends only on n,
not on the disorder.

### Adaptive strategy

The disorder is measured first, then:

| Disorder               | Method used | Class      |
| ---------------------- | ----------- | ---------- |
| `< 0.2`                | Simple      | O(n²)      |
| `0.2 ≤ disorder < 0.5` | Medium      | O(n√n)     |
| `≥ 0.5`                | Complex     | O(n log n) |

*Thresholds.* The three regimes, their limits (0.2 and 0.5) and the target
complexity class of each regime are given by the subject. Our measurements
(next section) justify the choice of the methods inside each regime:

- **Low disorder:** the selection sort costs about 2n operations on almost
  sorted inputs, much less than radix sort, whose cost does not depend on the
  disorder.
- **Medium disorder:** the chunk method is efficient for small and medium
  sizes (it beats radix at n = 100).
- **High disorder:** the radix sort has a constant and predictable cost and is
  the best at n = 500.

*Global bounds.* Time: O(n²) for disorder < 0.2, O(n√n) for the medium regime
and O(n log n) above 0.5, in number of operations (see the arguments above).
Space: O(n) for the two stacks, plus O(1) extra memory for the algorithms
(the disorder and rank computations are O(n²) time, O(1) extra space).

## Measured performance

Numbers of operations on random permutations (30 runs per cell), measured
with the delivered binary:

| Strategy | n = 100 (avg / min / max) | n = 500 (avg / min / max) |
| -------- | ------------------------- | ------------------------- |
| simple   | 1448 / 1292 / 1548        | 32673 / 30779 / 35032     |
| medium   | 816 / 773 / 860           | 8047 / 7908 / 8229        |
| complex  | 1084 / 1084 / 1084        | 6784 / 6784 / 6784        |
| adaptive | 906 / 755 / 1084          | 7348 / 6784 / 8195        |

Almost sorted input (n = 100, a few adjacent swaps, disorder below 0.3 %):

| Strategy | Operations |
| -------- | ---------- |
| simple   | 198 – 220  |
| medium   | 204 – 248  |
| complex  | 1084       |
| adaptive | 198 – 220  |

A random permutation has a disorder close to 0.5, so the adaptive strategy
alternates between the medium and the complex method around the threshold,
which explains its spread at n = 500.

Subject targets: 100 numbers < 2000 (pass), < 1500 (good), < 700 (excellent);
500 numbers < 12000 (pass), < 8000 (good), < 5500 (excellent). The default
strategy passes both minimum thresholds, and is in the "good" range at
n = 100. At n = 500 the average is below 8000 but the worst case measured
(8195) is slightly above it.

## Contributions

| Part                                     | Files                                                    | Author             |
| ---------------------------------------- | -------------------------------------------------------- | ------------------ |
| Argument parsing and validation          | `parsing/parse_args.c`, `parse_flags.c`, `parse_utils.c` | anbahach           |
| Disorder metric                          | `metrics/disorder.c`                                     | anbahach           |
| Stack creation (nodes, `add_stack_back`) | `stack/stack_init.c`                                     | anbahach           |
| Complex strategy (LSD radix sort)        | `sorting/sort_complex.c`                                 | anbahach           |
| Header                                   | `push_swap.h`                                            | anbahach, arnmoral |
| `main.c`, `Makefile`, README             |                                                          | anbahach, arnmoral |
| Operations (`sa` … `rrr`)                | `operations/*.c`                                         | arnmoral           |
| Simple and medium strategies             | `sorting/sort_simple.c`, `sort_medium.c`, `sort_utils.c` | arnmoral           |
| Adaptive strategy and dispatch           | `sorting/sort_adaptive.c`, `sort_dispatch.c`             | arnmoral           |
| Ranks and stack utilities                | `stack/stack_index.c`, `stack_utils.c`, `stack_free.c`   | arnmoral           |
| Benchmark mode                           | `metrics/benchmark.c`, `benchmark_utils.c`               | arnmoral           |

Both authors reviewed each other's code and can explain every part of the
project.

## Resources

**References**

- D. E. Knuth, *The Art of Computer Programming, Vol. 3: Sorting and Searching*
- T. H. Cormen et al., *Introduction to Algorithms* (CLRS): chapters on sorting
  and on sorting in linear time (radix sort)
- Radix sort: https://en.wikipedia.org/wiki/Radix_sort
- Selection sort: https://en.wikipedia.org/wiki/Selection_sort
- Big O notation: https://en.wikipedia.org/wiki/Big_O_notation
- Inversions (basis of the disorder metric):
  https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics)
- GNU Make manual: https://www.gnu.org/software/make/manual/
- Git documentation: https://git-scm.com/doc
- The 42 Norm and the push_swap subject

**Use of AI**

We used an AI assistant (Claude, by Anthropic) as a tutor and reviewer. We
used it:

- **to understand concepts**: algorithmic complexity classes, how radix sort
  and bit operations work, the idea of chunk-based sorting, the disorder
  metric as a count of inversions, linked lists versus arrays, `double`
  division pitfalls, Git branches, merge conflicts and submodules, and how a
  Makefile works;
- **to design tests**: random generation, comparison of strategies, error
  cases.

The algorithms of the project were written by us. Everything generated or
suggested by the AI was checked, tested and is understood by the authors.
