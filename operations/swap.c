/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 22:09:54 by arnmoral          #+#    #+#             */
/*   Updated: 2026/12/16 09:02:36 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

static void	swap(t_stack *ps)
{
	t_noods	*first;
	t_noods	*second;

	if (ps->size <= 1)
		return ;
	first = ps->head;
	second = first->next;
	first->next = second->next;
	second->next = first;
	ps->head = second;
	if (ps->size == 2)
		ps->end = first;
}

void	sa(t_all *all)
{
	swap(&all->a);
	all->ops[OP_SA]++;
	write(1, "sa\n", 3);
}

void	sb(t_all *all)
{
	swap(&all->b);
	all->ops[OP_SB]++;
	write(1, "sb\n", 3);
}

void	ss(t_all *all)
{
	swap(&all->a);
	swap(&all->b);
	all->ops[OP_SS]++;
	write(1, "ss\n", 3);
}
