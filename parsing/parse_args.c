/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 09:05:36 by anbahach          #+#    #+#             */
/*   Updated: 2026/12/16 08:39:24 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include "push_swap.h"

static int	added_int(t_all *ctx, char *values)
{
	int		i;
	int		val;
	long	val_verif;

	i = 0;
	val = 0;
	val_verif = 0;
	while (values[i])
	{
		while (values[i] == ' ')
			i++;
		val_verif = str_to_int(&values[i]);
		if (!is_valid_limit(val_verif))
			return (0);
		val = (int)str_to_int(&values[i]);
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
	int	flag;

	i = 1;
	while (i < ac)
	{
		flag = parse_flags(1, &av[i], ctx);
		if (flag == -1)
			return (0);
		if (flag == 0)
		{
			if (!is_valid_int(av[i]))
				return (0);
			if (!added_int(ctx, av[i]))
				return (0);
		}
		i++;
	}
	return (1);
}
