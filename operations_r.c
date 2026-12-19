/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_r.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ana-cmar <ana-cmar@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:16:51 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/08 20:42:09 by ana-cmar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_node **a)
{
	t_node	*first;
	t_node	*second;
	t_node	*last;

	if (a == NULL || *a == NULL || ft_lstsize(*a) <= 1)
		return ;
	first = *a;
	second = first->next;
	last = ft_lstlast(*a);
	*a = second;
	first->prev = last;
	first->next = NULL;
	second->prev = NULL;
	last->next = first;
}

void	rb(t_node **b)
{
	t_node	*first;
	t_node	*second;
	t_node	*last;

	if (b == NULL || *b == NULL || ft_lstsize(*b) <= 1)
		return ;
	first = *b;
	second = first->next;
	last = ft_lstlast(*b);
	*b = second;
	first->prev = last;
	first->next = NULL;
	second->prev = NULL;
	last->next = first;
}

void	rr(t_node **a, t_node **b)
{
	ra(a);
	rb(b);
}
