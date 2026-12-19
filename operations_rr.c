/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ana-cmar <ana-cmar@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:17:41 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/08 20:43:33 by ana-cmar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_node **a)
{
	t_node	*first;
	t_node	*last;
	t_node	*second_last;

	if (a == NULL || *a == NULL || ft_lstsize(*a) <= 1)
		return ;
	last = ft_lstlast(*a);
	second_last = last->prev;
	first = *a;
	last->next = first;
	last->prev = NULL;
	first->prev = last;
	second_last->next = NULL;
	*a = last;
}

void	rrb(t_node **b)
{
	t_node	*first;
	t_node	*last;
	t_node	*second_last;

	if (b == NULL || *b == NULL || ft_lstsize(*b) <= 1)
		return ;
	last = ft_lstlast(*b);
	second_last = last->prev;
	first = *b;
	last->next = first;
	last->prev = NULL;
	first->prev = last;
	second_last->next = NULL;
	*b = last;
}

void	rrr(t_node **a, t_node **b)
{
	rra(a);
	rrb(b);
}
