/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 17:22:23 by anbahach          #+#    #+#             */
/*   Updated: 2026/12/14 23:27:27 by arnmoral         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

static t_node	*make_noods(int val)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = val;
	node->index = 0;
	node->next = NULL;
	return (node);
}

int	add_stack_back(t_stack *pil, int val)
{
	t_node	*node;

	node = make_noods(val);
	if (!node)
		return (0);
	if (!pil->head)
	{
		pil->head = node;
		pil->end = node;
	}
	else
	{
		pil->end->next = node;
		pil->end = node;
	}
	pil->size += 1;
	return (1);
}
