/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 14:24:38 by anbahach          #+#    #+#             */
/*   Updated: 2026/11/19 09:20:03 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

int	ft_atoi(const char *nptr)
{
	int		result;
	int		sing;
	int		i;
	char	*str;

	str = (char *)nptr;
	i = 0;
	sing = 1;
	result = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sing *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		result *= 10;
		result += str[i] - '0';
		i++;
	}
	return (result * sing);
}

// #include <stdio.h>
// #include <stdlib.h>
// #include <limits.h>

// int ft_atoi(const char *nptr);

// static void test(const char *s)
// {
//     int mine = ft_atoi(s);
//     int real = atoi(s);

//     printf("\"%s\" -> ", s);
//     if (mine == real)
//         printf("OK (%d)\n", mine);
//     else
//         printf("KO (ft: %d | std: %d)\n", mine, real);
// }

// int main(void)
// {
//     test("42");                     /* nombre simple */
//     test("0");
//     test("-42");                    /* negatif */
//     test("+42");                    /* signe plus */
//     test("   42");                  /* espaces au debut */
//     test("\t\n\v\f\r 42");          /* tous les whitespaces */
//     test("  -42abc");               /* texte apres le nombre */
//     test("42abc42");
//     test("abc42");                  /* pas de nombre -> 0 */
//     test("");                       /* chaine vide */
//     test("-");                      /* signe seul */
//     test("+");
//     test("--42");                   /* double signe -> 0 */
//     test("+-42");
//     test("-+42");
//     test("- 42");                   /* espace apres le signe -> 0 */
//     test("0042");                   /* zeros au debut */
//     test("-0");
//     test("2147483647");             /* INT_MAX */
//     test("-2147483648");            /* INT_MIN */
//     test("  \t 123456");
//     test("12 34");                  /* s'arrete a l'espace */
//     return (0);
// }