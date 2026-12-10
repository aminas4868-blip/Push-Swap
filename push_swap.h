/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:43:04 by anbahach          #+#    #+#             */
/*   Updated: 2026/12/10 09:53:33 by anbahach         ###   ########lyon.fr   */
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

typedef struct	s_config
{
	int strategy;
	int	bench;
}	t_config;

typedef	struct s_all
{
	t_stack a;
	t_stack b;
	t_config cfg;
	int	ops[11];
	double	disorder;
}	t_all;
