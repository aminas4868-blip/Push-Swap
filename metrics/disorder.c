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
	t_noods	*nods1;
	t_noods	*nods2;

	if ((!a->head) || (!a->head->next))
		return (0);
	nods1 = a->head;
	mistakes = 0;
	total_pairs = 0;
	while (nods1->next)
	{
		nods2 = nods1->next;
		while (nods2)
		{
			total_pairs += 1;
			if (nods1->value > nods2->value)
				mistakes += 1;
			nods2 = nods2->next;
		}
		nods1 = nods1->next;
	}
	return (mistakes / total_pairs);
}
