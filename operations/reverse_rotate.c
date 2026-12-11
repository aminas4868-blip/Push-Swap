/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   reverse_rotate.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: arnmoral <arnmoral@student.42lyon.fr>     #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/11 10:31:05 by arnmoral         #+#    #+#              */
/*   Updated: 2026/12/11 10:49:53 by arnmoral        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <unistd.h>

static void	reverse_rotate(t_stack *s)
{
	t_noods	*last;
	t_noods	*second_last;

	if (s->size <= 1)
		return ;
	second_last = s->head;
	while (second_last->next != s->end)
		second_last = second_last->next;
	last = s->end;
	second_last->next = NULL;
	s->end = second_last;
	last->next = s->head;
	s->head = last;
}

void	rra(t_all *all)
{
	reverse_rotate(&all->a);
	write(1, "rra\n", 4);
}

void	rrb(t_all *all)
{
	reverse_rotate(&all->b);
	write(1, "rrb\n", 4);
}

void	rrr(t_all *all)
{
	reverse_rotate(&all->a);
	reverse_rotate(&all->b);
	write(1, "rrr\n", 4);
}
