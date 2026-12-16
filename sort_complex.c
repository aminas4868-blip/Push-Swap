/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:46:29 by anbahach          #+#    #+#             */
/*   Updated: 2026/12/13 16:48:05 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_bits(int size)
{
	int	max_index;
	int	bits;

	if (size < 2)
		return (0);
	max_index = size - 1;
	bits = 0;
	while ((max_index >> bits) != 0)
		bits += 1;
	return (bits);
}

static void	radix_pass(t_all *ctx, int bit)
{
	int	len;
	int	i;

	len = ctx->a.size;
	i = 0;
	while (i < len)
	{
		if (((ctx->a.head->index >> bit) & 1) == 0)
			pb(ctx);
		else
			ra(ctx);
		i++;
	}
	while (ctx->b.size > 0)
		pa(ctx);
}

void	sort_complex(t_all *ctx)
{
	int	bits;
	int	bit;

	bit = 0;
	bits = get_bits(ctx->a.size);
	if (is_sorted(&ctx->a))
		return ;
	while (bit < bits)
	{
		radix_pass(ctx, bit);
		bit += 1;
	}
}
