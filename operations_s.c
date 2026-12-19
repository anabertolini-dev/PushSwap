/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_s.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ana-cmar <ana-cmar@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:24:49 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/14 16:49:07 by ana-cmar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_node **s)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if (s == NULL || *s == NULL || (*s)->next == NULL)
		return ;
	first = *s;
	second = first->next;
	third = second->next;
	first->next = third;
	second->next = first;
	if (third != NULL)
		third->prev = first;
	second->prev = NULL;
	first->prev = second;
	*s = second;
}

void	sa(t_node **a, t_bench *bench)
{
	swap(a);
	bench->sa++;
	bench->total++;
	print_op("sa");
}

void	sb(t_node **b, t_bench *bench)
{
	swap(b);
	bench->sa++;
	bench->total++;
	print_op("sb");
}

void	ss(t_node **a, t_node **b, t_bench *bench)
{
	swap(a);
	swap(b);
	bench->ss++;
	bench->total++;
	print_op("ss");
}

void	print_op(const char *op)
{
	count_operation(op);
	write(1, op, ft_strlen(op));
	write(1, "\n", 1);
}

