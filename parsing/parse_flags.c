/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anas <anas@student.42lyon.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:18:49 by anbahach          #+#    #+#             */
/*   Updated: 2026/12/14 23:36:14 by arnmoral         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include "push_swap.h"

static int	is_flag(char *flag)
{
	size_t		len;
	const char	*flags[5];
	int			i;

	flags[0] = "simple";
	flags[1] = "medium";
	flags[2] = "complex";
	flags[3] = "adaptive";
	flags[4] = "bench";
	i = 0;
	len = ft_strlen(flag);
	while (i < 5)
	{
		if (len == ft_strlen(flags[i]))
		{
			if (ft_memcmp(flag, flags[i], ft_strlen(flag)) == 0)
				return (i);
		}
		i++;
	}
	return (-1);
}

static int	apply_flags(t_all *ctx, char *flag)
{
	int	flg;

	flg = is_flag(flag);
	if (flg == -1)
		return (-1);
	if (flg == 4)
		ctx->cfg.bench = 1;
	if (flg < 4)
		ctx->cfg.strategy = is_flag(flag);
	return (1);
}

int	parse_flags(int ac, char **av, t_all *ctx)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (i < ac && av[i])
	{
		if (av[i][j] == '-')
		{
			if (av[i][j + 1] == '-')
			{
				j += 2;
				if (is_flag(&av[i][j]) == -1)
					return (-1);
				else
				{
					apply_flags(ctx, &av[i][j]);
					return (1);
				}
			}
		}
		i++;
	}
	return (0);
}
