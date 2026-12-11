/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: arnmoral <arnmoral@student.42lyon.fr>     #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/10 23:45:59 by arnmoral         #+#    #+#              */
/*   Updated: 2026/12/11 10:23:43 by arnmoral        ###   ########.fr        */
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
