/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 17:22:23 by anbahach          #+#    #+#             */
/*   Updated: 2026/12/12 17:41:12 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

static t_noods	*make_noods(int val)
{
	t_noods	*nods;

	nods = malloc(sizeof(t_noods));
	if (!nods)
		return (NULL);
	nods->value = val;
	nods->index = 0;
	nods->next = NULL;
	return (nods);
}

int	add_stack_back(t_stack *pil, int val)
{
	t_noods	*nods;

	nods = make_noods(val);
	if (!nods)
		return (0);
	if (!pil->head)
	{
		pil->head = nods;
		pil->head = nods;
	}
	else
	{
		pil->end->next = nods;
		pil->end = nods;
	}
	pil->size += 1;
	return (1);
}
