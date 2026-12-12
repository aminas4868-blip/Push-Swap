/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 09:05:36 by anbahach          #+#    #+#             */
/*   Updated: 2026/12/12 17:52:59 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

static int	added_int(t_all *ctx, char *values)
{
	int	i;
	int	val;

	i = 0;
	val = 0;
	while (values[i])
	{
		while (values[i] == ' ')
			i++;
		val = str_to_int(&values[i]);
		while (ft_isdigit(values[i]) || values[i] == '+' || values[i] == '-')
			i++;
		if (has_duplicate(ctx->a, val))
			return (0);
		if (!add_stack_back(&ctx->a, val))
			return (0);
	}
	return (1);
}

int	parse_args(t_all *ctx, int ac, char **av)
{
	int	i;
	int	len;

	i = 1;
	while (i < ac)
	{
		while (parse_flags(ac, &av[i], ctx))
			i++;
		if (!is_valid_int(av[i]))
			return (0);
		added_int(ctx, av[i]);
		i++;
	}
	return (1);
}
