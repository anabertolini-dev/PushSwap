/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_sp.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ana-cmar <ana-cmar@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:24:49 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/08 20:43:00 by ana-cmar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_node **a)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if (a == NULL || *a == NULL || ft_lstsize(*a) <= 1)
		return ;
	first = *a;
	second = first->next;
	third = second->next;
	first->next = third;
	second->next = first;
	if (third != NULL)
		third->prev = first;
	second->prev = NULL;
	first->prev = second;
	*a = second;
}

void	sb(t_node **b)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if (b == NULL || *b == NULL || ft_lstsize(*b) <= 1)
		return ;
	first = *b;
	second = first->next;
	third = second->next;
	first->next = third;
	second->next = first;
	if (third != NULL)
		third->prev = first;
	second->prev = NULL;
	first->prev = second;
	*b = second;
}

void	ss(t_node **a, t_node **b)
{
	sa(a);
	sb(b);
}

void	pa(t_node **a, t_node **b)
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
}

void	pb(t_node **a, t_node **b)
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
}
