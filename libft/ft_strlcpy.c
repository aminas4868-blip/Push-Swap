/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 10:53:20 by anbahach          #+#    #+#             */
/*   Updated: 2026/11/19 09:49:47 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	len;

	len = (size_t)ft_strlen((char *)src);
	if (size > 0)
	{
		if (len >= size)
		{
			ft_memcpy(dest, src, size - 1);
			dest[size - 1] = '\0';
		}
		else
			ft_memcpy(dest, src, len + 1);
	}
	return (len);
}
