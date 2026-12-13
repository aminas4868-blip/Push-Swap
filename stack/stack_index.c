/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   stack_index.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: arnmoral <arnmoral@student.42lyon.fr>     #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/12 21:13:54 by arnmoral         #+#    #+#              */
/*   Updated: 2026/12/13 01:15:38 by arnmoral        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	assign_index(t_stack *stack)
{
	t_noods	*current;
	t_noods	*tmp;

	current = stack->head;
	while (current)
	{
		current->index = 0;
		tmp = stack->head;
		while (tmp)
		{
			if (tmp->value < current->value)
				current->index++;
			tmp = tmp->next;
		}
		current = current->next;
	}
}
