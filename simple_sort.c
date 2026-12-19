/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrefe2 <andrefe2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 19:06:59 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/17 21:57:08 by andrefe2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	simple_sort(t_node **a, t_node **b, int size, t_bench *bench)
{
	int	index;
	int	min_pos;
	int	max_pos;

	index = 0;
	while (index < size && !is_sorted(*a))
	{
		find_min_max(*a, &min_pos, &max_pos);
		move_a_to_top(a, min_pos, size - index, bench);
		pb(a, b, bench);
		index++;
	}
	while (*b != NULL)
		pa(a, b, bench);
}
