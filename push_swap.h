/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:43:04 by anbahach          #+#    #+#             */
/*   Updated: 2026/12/10 09:23:04 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

typedef	struct s_noods
{
	int	value;
	int index;
	s_noods	*next;
}	t_noods;

typedef struct s_stack
{
	t_noods *head;
	t_noods *end;
	int	size;
}	t_stack;
