/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 17:21:29 by anbahach          #+#    #+#             */
/*   Updated: 2026/11/19 11:06:16 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strdup(const char *src)
{
	size_t	i;
	size_t	len;
	char	*result;

	i = 0;
	len = ft_strlen((char *)src);
	result = malloc(sizeof(char) * (len + 1));
	if (!result)
		return (NULL);
	while (i <= len)
	{
		result[i] = src[i];
		i++;
	}
	return (result);
}
