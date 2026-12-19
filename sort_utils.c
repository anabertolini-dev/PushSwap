/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrefe2 <andrefe2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:38:19 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/17 21:57:46 by andrefe2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_a_to_top(t_node **a, int position, int size, t_bench *bench)
{
	int	i;

	if (position <= size / 2)
	{
		i = 0;
		while (i < position)
		{
			ra(a, bench);
			i++;
		}
	}
	else
	{
		i = 0;
		while (i < size - position)
		{
			rra(a, bench);
			i++;
		}
	}
}

void	move_b_to_top(t_node **b, int position, int size, t_bench *bench)
{
	int	i;

	if (position <= size / 2)
	{
		i = 0;
		while (i < position)
		{
			rb(b, bench);
			i++;
		}
	}
	else
	{
		i = 0;
		while (i < size - position)
		{
			rrb(b, bench);
			i++;
		}
	}
}

void	find_min_max(t_node *stack, int *min_pos, int *max_pos)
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

int	is_sorted(t_node *stack)
{
	while (stack && stack->next)
	{
		if (stack->content > stack->next->content)
			return (0);
		stack = stack->next;
	}
	return (1);
}

// void	count_operation(const char *op)
// {
// 	t_bench	g_bench;

// 	if (ft_strcmp(op, "sa") == 0)
// 		g_bench.sa++;
// 	else if (ft_strcmp(op, "sb") == 0)
// 		g_bench.sb++;
// 	else if (ft_strcmp(op, "ss") == 0)
// 		g_bench.ss++;
// 	else if (ft_strcmp(op, "pa") == 0)
// 		g_bench.pa++;
// 	else if (ft_strcmp(op, "pb") == 0)
// 		g_bench.pb++;
// 	else if (ft_strcmp(op, "ra") == 0)
// 		g_bench.ra++;
// 	else if (ft_strcmp(op, "rb") == 0)
// 		g_bench.rb++;
// 	else if (ft_strcmp(op, "rr") == 0)
// 		g_bench.rr++;
// 	else if (ft_strcmp(op, "rra") == 0)
// 		g_bench.rra++;
// 	else if (ft_strcmp(op, "rrb") == 0)
// 		g_bench.rrb++;
// 	else if (ft_strcmp(op, "rrr") == 0)
// 		g_bench.rrr++;
// 	g_bench.total++;
// }
