/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrefe2 <andrefe2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 21:34:16 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/17 22:37:27 by andrefe2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_chunk_position(t_node *stack, int start, int end)
{
	int	position;

	position = 0;
	while (stack != NULL)
	{
		if (stack->index >= start && stack->index <= end)
			return (position);
		stack = stack->next;
		position++;
	}
	return (-1);
}

static void	push_chunk(t_node **a, t_node **b, t_range range, t_bench *bench)
{
	int	position;
	int	middle;
	int	size_a;

	size_a = ft_lstsize(*a);
	middle = (range.start + range.end) / 2;
	position = find_chunk_position(*a, range.start, range.end);
	while (position != -1)
	{
		move_a_to_top(a, position, size_a, bench);
		pb(a, b, bench);
		size_a--;
		if ((*b)->index < middle)
			rb(b, bench);
		position = find_chunk_position(*a, range.start, range.end);
	}
}

static void	push_back(t_node **a, t_node **b, t_bench *bench)
{
	int	min_pos;
	int	max_pos;
	int	size_b;

	size_b = ft_lstsize(*b);
	while (*b != NULL)
	{
		find_min_max(*b, &min_pos, &max_pos);
		move_b_to_top(b, max_pos, size_b, bench);
		pa(a, b, bench);
		size_b--;
	}
}

void	medium_sort(t_node **a, t_node **b, int size, t_bench *bench)
{
	int		chunk_size;
	t_range	range;

	if (size <= 100)
		chunk_size = 15;
	else
		chunk_size = 45;
	range.start = 0;
	while (range.start < size)
	{
		range.end = range.start + chunk_size - 1;
		if (range.end >= size)
			range.end = size - 1;
		push_chunk(a, b, range, bench);
		range.start = range.end + 1;
	}
	push_back(a, b, bench);
}
