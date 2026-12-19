/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_r.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrefe2 <andrefe2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:16:51 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/17 22:03:12 by andrefe2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse(t_node **s)
{
	t_node	*first;
	t_node	*second;
	t_node	*last;

	if (s == NULL || *s == NULL || (*s)->next == NULL)
		return ;
	first = *s;
	second = first->next;
	last = ft_lstlast(*s);
	*s = second;
	first->prev = last;
	first->next = NULL;
	second->prev = NULL;
	last->next = first;
}

void	ra(t_node **a, t_bench *bench)
{
	reverse(a);
	bench->ra++;
	bench->total++;
	if (bench->silent == 0)
		print_op("ra");
}

void	rb(t_node **b, t_bench *bench)
{
	reverse(b);
	bench->rb++;
	bench->total++;
	if (bench->silent == 0)
		print_op("rb");
}

void	rr(t_node **a, t_node **b, t_bench *bench)
{
	reverse(a);
	reverse(b);
	bench->rr++;
	bench->total++;
	if (bench->silent == 0)
		print_op("rr");
}
