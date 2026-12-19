/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ana-cmar <ana-cmar@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 21:34:29 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/14 14:29:48 by ana-cmar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_bits(int size)
{
	int	count_bits;

	count_bits = 0;
	size--;
	while (size > 0)
	{
		size /= 2;
		count_bits++;
	}
	return (count_bits);
}

void	complex_sort(t_node **a, t_node **b, int size, t_bench *bench)
{
	int	count_bits;
	int	bit;
	int	i;

	count_bits = get_bits(size);
	bit = 0;
	while (bit < count_bits)
	{
		i = 0;
		while (i < size)
		{
			if (((*a)->index >> bit) % 2 == 0)
				pb(a, b, bench);
			else
				ra(a, bench);
			i++;
		}
		while (*b)
			pa(a, b, bench);
		bit++;
	}
}
