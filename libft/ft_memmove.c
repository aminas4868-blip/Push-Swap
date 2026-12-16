/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 14:22:24 by anbahach          #+#    #+#             */
/*   Updated: 2026/11/19 10:33:41 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	const unsigned char	*source;
	unsigned char		*destination;

	if (!dest && !src)
		return (NULL);
	source = (const unsigned char *)src;
	destination = (unsigned char *)dest;
	if (destination < source)
		return (ft_memcpy(dest, src, n));
	while (n > 0)
	{
		n--;
		destination[n] = source[n];
	}
	return (dest);
}
