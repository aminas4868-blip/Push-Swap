/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arnmoral <arnmoral@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 01:16:58 by arnmoral          #+#    #+#             */
/*   Updated: 2026/12/13 01:20:50 by arnmoral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	sort_three(t_all *all)
{
	int	max_pos;

	max_pos = find_max_pos(&all->a);
	if (max_pos == 0)
		ra(all);
	else if (max_pos == 1)
		rra(all);
	if (all->a.head->index > all->a.head->next->index)
	{
		sa(all);
	}
}

void	sort_simple(t_all *all)
{
	int	pos;

	if (is_sorted(&all->a))
		return ;
	while (all->a.size > 3)
	{
		pos = find_min_pos(&all->a);
		bring_top_a(all, pos);
		pb(all);
	}
	if (all->a.size == 3)
		sort_three(all);
	else if (all->a.size == 2)
		sa(all);
	while (all->b.size > 0)
		pa(all);
}
