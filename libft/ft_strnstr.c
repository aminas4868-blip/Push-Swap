/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 13:12:28 by anbahach          #+#    #+#             */
/*   Updated: 2026/11/19 11:07:43 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	strlen;

	if (!big)
		return (NULL);
	strlen = ft_strlen((char *)little);
	i = 0;
	if (strlen <= 0)
		return ((char *)big);
	while (big[i] && i + strlen <= len)
	{
		if (ft_strncmp(big + i, little, strlen) == 0)
			return ((char *)big + i);
		i++;
	}
	return (NULL);
}
