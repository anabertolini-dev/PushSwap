/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ana-cmar <ana-cmar@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 12:51:22 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/14 15:38:06 by ana-cmar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench_reset(t_bench *bench)
{
	bench->sa = 0;
	bench->sb = 0;
	bench->ss = 0;
	bench->pa = 0;
	bench->pb = 0;
	bench->ra = 0;
	bench->rb = 0;
	bench->rr = 0;
	bench->rra = 0;
	bench->rrb = 0;
	bench->rrr = 0;
	bench->total = 0;
}

void	put_number(int n)
{
	char	c;

	if (n >= 10)
		put_number(n / 10);
	c = n % 10 + '0';
	write(2, &c, 1);
}

void	put_disorder(double disorder)
{
	int	value;

	value = (int)(disorder * 10000 + 0.5);
	put_number(value / 100);
	write(2, ".", 1);
	if (value % 100 < 10)
		write(2, "0", 1);
	put_number(value % 100);
	ft_put_str("%\n");
}

