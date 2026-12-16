/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 16:27:59 by anbahach          #+#    #+#             */
/*   Updated: 2026/11/22 14:39:32 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static size_t	count_words(char const *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

static char	*copy_word(char const *s, size_t *len, char c)
{
	char	*word;
	size_t	i;

	*len = 0;
	while (s[*len] && s[*len] != c)
		(*len)++;
	word = malloc(sizeof(char) * ((*len) + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (i < *len)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static int	free_all(char **result, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		free(result[i]);
		i++;
	}
	free(result);
	return (0);
}

static int	skip_c(char *str, char c)
{
	int	i;

	i = 0;
	while (str[i] == c)
		i++;
	return (i);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	size_t	i;
	size_t	j;
	size_t	len;

	if (!s)
		return (NULL);
	result = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!result)
		return (NULL);
	i = 0;
	j = 0;
	while (s[i])
	{
		i += skip_c((char *)&s[i], c);
		if (!s[i])
			break ;
		result[j] = copy_word(&s[i], &len, c);
		if (!result[j])
			return (free_all(result, j), NULL);
		j++;
		i += len;
	}
	result[j] = NULL;
	return (result);
}
