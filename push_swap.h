/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:43:04 by anbahach          #+#    #+#             */
/*   Updated: 2026/12/15 11:28:35 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>
# include <stdlib.h>

typedef struct s_noods
{
	int				value;
	int				index;
	struct s_noods	*next;
}					t_noods;

typedef struct s_stack
{
	t_noods			*head;
	t_noods			*end;
	int				size;
}					t_stack;

typedef enum e_strategy
{
	simple,
	medium,
	complex,
	adaptive
}					t_strategy;

typedef struct s_config
{
	t_strategy		strategy;
	int				bench;
}					t_config;

typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}					t_op;

typedef struct s_all
{
	t_stack			a;
	t_stack			b;
	t_config		cfg;
	int				ops[OP_COUNT];
	double			disorder;
}					t_all;

int					is_valid_int(char *str);
int					is_valid_limit(long n);
int					has_duplicate(t_stack stack, int value);
long				str_to_int(const char *num);
int					add_stack_back(t_stack *pil, int val);
int					parse_args(t_all *ctx, int ac, char **av);
int					parse_flags(int ac, char **av, t_all *ctx);
void				pa(t_all *all);
void				pb(t_all *all);
void				rra(t_all *all);
void				rrb(t_all *all);
void				rrr(t_all *all);
void				ra(t_all *all);
void				rb(t_all *all);
void				rr(t_all *all);
void				sa(t_all *all);
void				sb(t_all *all);
void				ss(t_all *all);
void				assign_index(t_stack *stack);
int					is_sorted(t_stack *stack);
int					find_min_pos(t_stack *stack);
int					find_max_pos(t_stack *stack);
void				bring_top_a(t_all *all, int pos);
void				sort_simple(t_all *all);
void				bring_top_b(t_all *all, int pos);
void				sort_medium(t_all *all);
void				sort_adaptive(t_all *all);
void				sort_dispatch(t_all *all);
void				sort_complex(t_all *all);
void				print_strategy(t_all *all);
void				print_disorder(t_all *all);
void				print_bench(t_all *all);
void				free_stack(t_stack *stack);
double				compute_disorder(t_stack *a);

#endif
