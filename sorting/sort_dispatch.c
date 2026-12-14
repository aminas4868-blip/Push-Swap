/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_dispatch.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arnmoral <arnmoral@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 01:39:37 by arnmoral          #+#    #+#             */
/*   Updated: 2026/12/14 02:12:20 by arnmoral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sort_dispatch(t_all *all)
{
	if (all->cfg.strategy == simple)
		sort_simple(all);
	else if (all->cfg.strategy == medium)
		sort_medium(all);
	else if (all->cfg.strategy == complex)
		sort_complex(all);
	else
		sort_adaptive(all);
}
