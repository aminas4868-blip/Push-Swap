/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_arg.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:18:49 by anbahach          #+#    #+#             */
/*   Updated: 2026/12/10 12:00:00 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

// #include "push_swap.h"

#include "../libft/libft.h"
# define SIZE_FLAG = 4;

int	is_flag(char *flag)
{
	int len;
	const char	*flags[SIZE_FLAG] = {"small", "medium", "complex", "adaptive"};
	int			i;

	i = 0;
	len = ft_strlen(flag);
	while (i < SIZE_FLAG)
	{
		// if (len == ft_strlen(flags[i]))
		// {
		// 	if (ft_memcmp(flag, flags[i], ft_strlen(flag)))
		// 		return (i);
		// }
		if (ft_memcmp(flag, flags[i], ft_strlen(flags[i])))
		 	return (i);
		i++;
	}
	return (0);
}

int	check_arg(char **arguments, int nb)
{
	int	i;
	int	j;
	int	flag;

	while (i < nb)
	{
		while (arguments[i][j])
		{
			while (arguments[i][j] == ' ')
				j++;
			if (arguments[i][j] == '-')
			{
				if (arguments[i][j + 1] != '-')
					return (0);
				flag = is_flag(arguments[i]);
			}
		}
	}
	return (0);
}

int	main(int ac, char **av)
{
	if (ac > 1)
	{
		__builtin_printf("%d", is_flag(av[1]));
	}
}
