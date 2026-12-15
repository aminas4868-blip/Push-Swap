/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 22:53:10 by arnmoral          #+#    #+#             */
/*   Updated: 2026/12/15 11:23:55 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

void	print_disorder(t_all *all)
{
	int	value;

	value = (int)(all->disorder * 10000 + 0.5);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(value / 100, 2);
	ft_putchar_fd('.', 2);
	if ((value % 100) < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(value % 100, 2);
	ft_putstr_fd("%\n", 2);
}

void	print_strategy(t_all *all)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (all->cfg.strategy == simple)
		ft_putstr_fd("Simple / O(n^2)\n", 2);
	else if (all->cfg.strategy == medium)
		ft_putstr_fd("Medium / O(n*sqrt(n))\n", 2);
	else if (all->cfg.strategy == complex)
		ft_putstr_fd("Complex / O(n log n)\n", 2);
	else if (all->disorder < 0.2)
		ft_putstr_fd("Simple / O(n^2)\n", 2);
	else if (all->disorder < 0.5)
		ft_putstr_fd("Medium / O(n*sqrt(n))\n", 2);
	else
		ft_putstr_fd("Adaptive / O(n log n)\n", 2);
}
