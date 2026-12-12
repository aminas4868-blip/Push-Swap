/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbahach <anbahach@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:43:04 by anbahach          #+#    #+#             */
/*   Updated: 2026/12/12 17:42:41 by anbahach         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>

typedef struct s_noods
{
	int				value;
	int				index;
	struct s_noods	*next;
}					t_noods;

typedef struct s_stack
{
	t_noods			*head;
	t_noods			*end;
	int				size;
}					t_stack;

typedef struct s_config
{
	int				strategy;
	int				bench;
}					t_config;

typedef struct s_all
{
	t_stack			a;
	t_stack			b;
	t_config		cfg;
	int				ops[11];
	double			disorder;
}					t_all;

int					is_valid_int(char *str);
int					has_duplicate(t_stack stack, int value);
int					str_to_int(const char *num);
int					add_stack_back(t_stack *pil, int val);

#endif