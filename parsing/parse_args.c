/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 09:05:36 by anbahach          #+#    #+#             */
/*   Updated: 2026/12/12 15:52:05 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

int	parse_args(t_all *ctx, int ac, char **av)
{
	int	i;
	int j = 0;

	i = 1;
	j = 0;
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

void	added_int(t_all *ctx, char *values)
{
	int	i;
	int	val;
	int	sign;

	i = 0;
	val = 0;
	while (values[i])
	{
		val = str_to_int(&values[i]);
		if (has_duplicate(ctx->a, val))
			return (-1);
		ctx->a.head->value = val;
		while (values[i] == ' ')
			i++;
	}
}
