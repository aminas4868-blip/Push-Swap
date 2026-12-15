/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 01:45:30 by arnmoral          #+#    #+#             */
/*   Updated: 2026/12/15 09:10:32 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

static int	count_ops(t_all *all)
{
	int	i;
	int	total;

	i = 0;
	total = 0;
	while (i < OP_COUNT)
	{
		total += all->ops[i];
		i++;
	}
	return (total);
}

static void	print_total(t_all *all)
{
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(count_ops(all), 2);
	ft_putchar_fd('\n', 2);
}

static void	print_op(char *name, int count)
{
	ft_putstr_fd(name, 2);
	ft_putstr_fd(": ", 2);
	ft_putnbr_fd(count, 2);
}

static void	print_operations(t_all *all)
{
	ft_putstr_fd("[bench] ", 2);
	print_op("sa", all->ops[OP_SA]);
	print_op(" sb", all->ops[OP_SB]);
	print_op(" ss", all->ops[OP_SS]);
	print_op(" pa", all->ops[OP_PA]);
	print_op(" pb", all->ops[OP_PB]);
	ft_putstr_fd("\n[bench]", 2);
	print_op(" ra", all->ops[OP_RA]);
	print_op(" rb", all->ops[OP_RB]);
	print_op(" rr", all->ops[OP_RR]);
	print_op(" rra", all->ops[OP_RRA]);
	print_op(" rrb", all->ops[OP_RRB]);
	print_op(" rrr", all->ops[OP_RRR]);
	ft_putchar_fd('\n', 2);
}

void	print_bench(t_all *all)
{
	print_disorder(all);
	print_strategy(all);
	print_total(all);
	print_operations(all);
}
