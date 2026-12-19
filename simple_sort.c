/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrefe2 <andrefe2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 19:06:59 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/12 13:24:38 by andrefe2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	find_min_max(t_node *stack, int *min_pos, int *max_pos)
{
	int	position;
	int	min_index;
	int	max_index;

	position = 0;
	min_index = INT_MAX;
	max_index = INT_MIN;
	*min_pos = -1;
	*max_pos = -1;
	while (stack != NULL)
	{
		if (stack->index < min_index)
		{
			min_index = stack->index;
			*min_pos = position;
		}
		if (stack->index > max_index)
		{
			max_index = stack->index;
			*max_pos = position;
		}
		stack = stack->next;
		position++;
	}
}

static void	move_to_top(t_node **a, int position, int size)
{
	int	i;

	if (position <= size / 2)
	{
		i = 0;
		while (i < position)
		{
			ra(a);
			i++;
		}
	}
	else
	{
		i = 0;
		while (i < size - position)
		{
			rra(a);
			i++;
		}
	}
}

void	simple_sort(t_node **a, t_node **b, int size)
{
	int	index;
	int	min_pos;
	int	max_pos;

	index = 0;
	while (index < size)
	{
		find_min_max(*a, &min_pos, &max_pos);
		move_to_top(a, min_pos, size - index);
		pb(a, b);
		index++;
	}
	while (*b != NULL)
		pa(a, b);
}
