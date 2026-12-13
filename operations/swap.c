/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   swap.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: arnmoral <arnmoral@student.42lyon.fr>     #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/10 22:09:54 by arnmoral         #+#    #+#              */
/*   Updated: 2026/12/13 00:41:13 by arnmoral        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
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
	write(1, "sa\n", 3);
}

void	sb(t_all *all)
{
	swap(&all->b);
	write(1, "sb\n", 3);
}

void	ss(t_all *all)
{
	swap(&all->a);
	swap(&all->b);
	write(1, "ss\n", 3);
}
