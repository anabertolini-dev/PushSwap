/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_p.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrefe2 <andrefe2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:14:47 by andrefe2          #+#    #+#             */
/*   Updated: 2026/12/17 22:02:54 by andrefe2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_node **a, t_node **b, t_bench *bench)
{
	t_node	*first_a;
	t_node	*first_b;
	t_node	*second_b;

	if (a == NULL || b == NULL || *b == NULL)
		return ;
	first_b = *b;
	second_b = first_b->next;
	first_a = *a;
	*b = second_b;
	first_b->next = first_a;
	if (first_a != NULL)
		first_a->prev = first_b;
	if (second_b != NULL)
		second_b->prev = NULL;
	first_b->prev = NULL;
	*a = first_b;
	bench->pa++;
	bench->total++;
	if (bench->silent == 0)
		print_op("pa");
}

void	pb(t_node **a, t_node **b, t_bench *bench)
{
	t_node	*first_b;
	t_node	*first_a;
	t_node	*second_a;

	if (b == NULL || a == NULL || *a == NULL)
		return ;
	first_a = *a;
	second_a = first_a->next;
	first_b = *b;
	*a = second_a;
	first_a->next = first_b;
	if (first_b != NULL)
		first_b->prev = first_a;
	if (second_a != NULL)
		second_a->prev = NULL;
	first_a->prev = NULL;
	*b = first_a;
	bench->pb++;
	bench->total++;
	if (bench->silent == 0)
		print_op("pb");
}
