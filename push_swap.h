/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrefe2 <andrefe2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:40:42 by andrefe2          #+#    #+#             */
/*   Updated: 2026/12/03 14:54:15 by andrefe2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stddef.h>
#include <stdint.h>

typedef struct s_list
{
	int	content;
	int	index;
	struct	s_list *next;
	struct	s_list	*prev;
}	ps_list;

typedef enum s_strategy
{
	NO_STRATEGY = -1,
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	ps_strategy;

size_t	ft_strlen(const char *s);
char	**ft_split(char const *s, char c);
















#endif


