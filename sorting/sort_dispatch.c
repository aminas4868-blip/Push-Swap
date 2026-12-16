/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_dispatch.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 01:39:37 by arnmoral          #+#    #+#             */
/*   Updated: 2026/12/16 09:32:35 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
