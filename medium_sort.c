/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ana-cmar <ana-cmar@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 21:34:16 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/14 16:10:31 by ana-cmar         ###   ########.fr       */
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

static void	push_chunk(t_node **a, t_node **b, int start, int end, t_bench *bench)
{
	int	position;
	int	middle;
	int	size_a;

	size_a = ft_lstsize(*a);
	middle = (start + end) / 2;
	position = find_chunk_position(*a, start, end);
	while (position != -1)
	{
		move_a_to_top(a, position, size_a, bench);
		pb(a, b, bench);
		size_a--;
		if ((*b)->index < middle)
			rb(b, bench);
		position = find_chunk_position(*a, start, end);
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
	int	count_chunk;
	int	chunk_size;
	int	start;
	int	end;

	count_chunk = ft_sqrt(size);
	if (size <= 100)
		chunk_size = 15;
	else
		chunk_size = 45;
	start = 0;
	while (start < size)
	{
		end = start + chunk_size - 1;
		if (end >= size)
			end = size - 1;
		push_chunk(a, b, start, end, bench);
		start = end + 1;
	}
	push_back(a, b, bench);
}
