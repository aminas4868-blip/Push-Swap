/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arnmoral <arnmoral@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 01:14:14 by arnmoral          #+#    #+#             */
/*   Updated: 2026/12/14 01:16:38 by arnmoral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bring_top_a(t_all *all, int pos)
{
	if (pos <= all->a.size / 2)
	{
		while (pos > 0)
		{
			ra(all);
			pos--;
		}
	}
	else
	{
		pos = all->a.size - pos;
		while (pos > 0)
		{
			rra(all);
			pos--;
		}
	}
}

void	bring_top_b(t_all *all, int pos)
{
	if (pos <= all->b.size / 2)
	{
		while (pos > 0)
		{
			rb(all);
			pos--;
		}
	}
	else
	{
		pos = all->b.size - pos;
		while (pos > 0)
		{
			rrb(all);
			pos--;
		}
	}
}
