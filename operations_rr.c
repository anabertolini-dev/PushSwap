/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrefe2 <andrefe2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:17:41 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/17 22:03:23 by andrefe2         ###   ########.fr       */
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

void	rra(t_node **a, t_bench *bench)
{
	rreverse(a);
	bench->rra++;
	bench->total++;
	if (bench->silent == 0)
		print_op("rra");
}

void	rrb(t_node **b, t_bench *bench)
{
	rreverse(b);
	bench->rrb++;
	bench->total++;
	if (bench->silent == 0)
		print_op("rrb");
}

void	rrr(t_node **a, t_node **b, t_bench *bench)
{
	rreverse(a);
	rreverse(b);
	bench->rrr++;
	bench->total++;
	if (bench->silent == 0)
		print_op("rrr");
}
