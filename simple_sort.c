/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ana-cmar <ana-cmar@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 19:06:59 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/12 16:46:39 by ana-cmar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	simple_sort(t_node **a, t_node **b, int size)
{
	int	index;
	int	min_pos;
	int	max_pos;

	index = 0;
	while (index < size)
	{
		find_min_max(*a, &min_pos, &max_pos);
		move_a_to_top(a, min_pos, size - index);
		pb(a, b);
		index++;
	}
	while (*b != NULL)
		pa(a, b);
}
