/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arnmoral <arnmoral@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 01:06:49 by arnmoral          #+#    #+#             */
/*   Updated: 2026/12/14 02:12:25 by arnmoral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

static int	chunk_size(int size)
{
	int	i;

	i = 1;
	while (size > i * i)
	{
		i++;
	}
	return (i);
}

static void	push_chunks(t_all *all, int chunk)
{
	int	limit;

	limit = chunk;
	while (all->a.size > 0)
	{
		if (all->a.head->index < limit)
			pb(all);
		else
			ra(all);
		if (all->b.size == limit)
			limit += chunk;
	}
}

void	sort_medium(t_all *all)
{
	int	chunk;
	int	pos;

	if (is_sorted(&all->a))
		return ;
	chunk = chunk_size(all->a.size);
	push_chunks(all, chunk);
	while (all->b.size > 0)
	{
		pos = find_max_pos(&all->b);
		bring_top_b(all, pos);
		pa(all);
	}
}
