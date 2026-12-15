/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 09:09:57 by anbahach          #+#    #+#             */
/*   Updated: 2026/12/15 11:30:05 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include "push_swap.h"

int	valid_sign(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == '-' || str[i] == '+')
		{
			if (i > 0)
			{
				if (str[i - 1] != ' ')
					return (0);
			}
		}
		i++;
	}
	return (1);
}

int	is_valid_limit(long n)
{
	if (n >= 2147483648 || n <= -2147483649)
		return (0);
	return (1);
}

int	is_valid_int(char *str)
{
	int	i;

	i = 0;
	if (!str || !str[0] || !valid_sign(str))
		return (0);
	while (str[i])
	{
		if (str[i] == '-')
		{
			if (str[i + 1] == '+' || str[i + 1] == ' ')
				return (0);
			i++;
		}
		if (str[i] == '+')
		{
			if (str[i + 1] == '-' || str[i + 1] == ' ')
				return (0);
			i++;
		}
		if ((!ft_isdigit(str[i])))
			return (0);
		i++;
	}
	return (1);
}

int	has_duplicate(t_stack stack, int value)
{
	t_noods	*nods;

	nods = stack.head;
	while (nods)
	{
		if (nods->value == value)
			return (1);
		nods = nods->next;
	}
	return (0);
}

long	str_to_int(const char *num)
{
	long	result;
	int		sin;
	int		i;
	char	*str;

	str = (char *)num;
	i = 0;
	sin = 1;
	result = 0;
	while (num[i] == ' ')
		i++;
	if (num[i] == '+' || num[i] == '-')
	{
		if (str[i] == '-')
			sin *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		result *= 10;
		result += str[i] - '0';
		i++;
	}
	return (result * sin);
}
