/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ana-cmar <ana-cmar@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:17:41 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/12 17:30:05 by ana-cmar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rreverse(t_node **s)
{
	t_node	*first;
	t_node	*last;
	t_node	*second_last;

	if (s == NULL || *s == NULL || (*s)->next == NULL)
		return ;
	last = ft_lstlast(*s);
	second_last = last->prev;
	first = *s;
	last->next = first;
	last->prev = NULL;
	first->prev = last;
	second_last->next = NULL;
	*s = last;
}

void	rra(t_node **a)
{
	rreverse(a);
	print_op("rra");
}

void	rrb(t_node **b)
{
	rreverse(b);
	print_op("rrb");
}

void	rrr(t_node **a, t_node **b)
{
	rreverse(a);
	rreverse(b);
	print_op("rrr");
}
