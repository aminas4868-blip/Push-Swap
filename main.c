/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:43:04 by anbahach          #+#    #+#             */
/*   Updated: 2026/12/15 09:13:04 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

static void	ctx_init(t_all *ctx)
{
	ft_bzero(ctx, sizeof(t_all));
	ctx->cfg.strategy = adaptive;
}

static int	exit_error(t_all *ctx)
{
	free_stack(&ctx->a);
	free_stack(&ctx->b);
	ft_putstr_fd("Error\n", 2);
	return (1);
}

int	main(int ac, char **av)
{
	t_all	ctx;

	if (ac < 2)
		return (0);
	ctx_init(&ctx);
	if (!parse_args(&ctx, ac, av))
		return (exit_error(&ctx));
	if (ctx.a.size > 0)
	{
		assign_index(&ctx.a);
		ctx.disorder = compute_disorder(&ctx.a);
		if (!is_sorted(&ctx.a))
			sort_dispatch(&ctx);
		if (ctx.cfg.bench)
			print_bench(&ctx);
	}
	free_stack(&ctx.a);
	free_stack(&ctx.b);
	return (0);
}
