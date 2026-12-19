/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ana-cmar <ana-cmar@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 21:34:16 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/19 21:31:59 by ana-cmar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int nb)
{
	int	i;

	i = 1;
	if (nb <= 0)
		return (0);
	while (i * i <= nb)
		i++;
	return (i - 1);
}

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

	chunk_size = ft_sqrt(size) * 2;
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
