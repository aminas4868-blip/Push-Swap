/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 14:34:57 by anbahach          #+#    #+#             */
/*   Updated: 2026/12/13 15:10:54 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *a)
{
	double	mistakes;
	double	total_pairs;
	t_node	*node1;
	t_node	*node2;

	if ((!a->head) || (!a->head->next))
		return (0);
	node1 = a->head;
	mistakes = 0;
	total_pairs = 0;
	while (node1->next)
	{
		node2 = node1->next;
		while (node2)
		{
			total_pairs += 1;
			if (node1->value > node2->value)
				mistakes += 1;
			node2 = node2->next;
		}
		node1 = node1->next;
	}
	return (mistakes / total_pairs);
}
