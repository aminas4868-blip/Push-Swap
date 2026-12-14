/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arnmoral <arnmoral@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 01:25:42 by arnmoral          #+#    #+#             */
/*   Updated: 2026/12/14 02:12:19 by arnmoral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

void	sort_adaptive(t_all *all)
{
	if (all->disorder < 0.2)
		sort_simple(all);
	else if (all->disorder < 0.5)
		sort_medium(all);
	else
		sort_complex(all);
}
