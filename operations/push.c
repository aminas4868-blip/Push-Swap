/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: arnmoral <arnmoral@student.42lyon.fr>     #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/10 23:09:54 by arnmoral         #+#    #+#              */
/*   Updated: 2026/12/14 01:42:52 by arnmoral        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <unistd.h>

static void	push_node(t_stack *src, t_stack *dst)
{
	t_noods	*node;

	if (src->size == 0)
		return ;
	node = src->head;
	src->head = node->next;
	src->size--;
	if (src->size == 0)
		src->end = NULL;
	node->next = dst->head;
	dst->head = node;
	if (dst->size == 0)
		dst->end = node;
	dst->size++;
}

void	pa(t_all *all)
{
	push_node(&all->b, &all->a);
	all->ops[OP_PA]++;
	write(1, "pa\n", 3);
}

void	pb(t_all *all)
{
	push_node(&all->a, &all->b);
	all->ops[OP_PB]++;
	write(1, "pb\n", 3);
}
