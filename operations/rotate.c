/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: arnmoral <arnmoral@student.42lyon.fr>     #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/10 23:45:59 by arnmoral         #+#    #+#              */
/*   Updated: 2026/12/14 01:43:54 by arnmoral        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <unistd.h>

static void	rotate(t_stack *s)
{
	t_noods	*first;

	if (s->size <= 1)
		return ;
	first = s->head;
	s->head = first->next;
	first->next = NULL;
	s->end->next = first;
	s->end = first;
}

void	ra(t_all *all)
{
	rotate(&all->a);
	all->ops[OP_RA]++;
	write(1, "ra\n", 3);
}

void	rb(t_all *all)
{
	rotate(&all->b);
	all->ops[OP_RB]++;
	write(1, "rb\n", 3);
}

void	rr(t_all *all)
{
	rotate(&all->a);
	rotate(&all->b);
	all->ops[OP_RR]++;
	write(1, "rr\n", 3);
}
