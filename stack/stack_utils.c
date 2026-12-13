/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   stack_utils.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: arnmoral <arnmoral@student.42lyon.fr>     #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/12 22:12:32 by arnmoral         #+#    #+#              */
/*   Updated: 2026/12/13 01:20:47 by arnmoral        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *stack)
{
	t_noods	*tmp;

	tmp = stack->head;
	while (tmp && tmp->next)
	{
		if (tmp->value > tmp->next->value)
			return (0);
		tmp = tmp->next;
	}
	return (1);
}

int	find_min_pos(t_stack *stack)
{
	t_noods	*tmp;
	int		min;
	int		pos;
	int		i;

	tmp = stack->head;
	min = tmp->index;
	pos = 0;
	i = 0;
	while (tmp)
	{
		if (tmp->index < min)
		{
			min = tmp->index;
			pos = i;
		}
		i++;
		tmp = tmp->next;
	}
	return (pos);
}

int	find_max_pos(t_stack *stack)
{
	t_noods	*tmp;
	int		max;
	int		pos;
	int		i;

	tmp = stack->head;
	max = tmp->index;
	pos = 0;
	i = 0;
	while (tmp)
	{
		if (tmp->index > max)
		{
			max = tmp->index;
			pos = i;
		}
		i++;
		tmp = tmp->next;
	}
	return (pos);
}
