/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrefe2 <andrefe2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:11:16 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/17 22:46:41 by andrefe2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*get_complexity(t_strategy strategy)
{
	if (strategy == SIMPLE)
		return ("O(n^2)");
	if (strategy == MEDIUM)
	return ("O(n√n)");
	if (strategy == COMPLEX)
		return ("O(n log n)");
	return ("Variable");
}

static char	*get_strategy_name(t_strategy strategy)
{
	if (strategy == SIMPLE)
		return ("SIMPLE");
	if (strategy == MEDIUM)
		return ("MEDIUM");
	if (strategy == COMPLEX)
		return ("COMPLEX");
	return ("ADAPTIVE");
}

static void	bench_print2(double disorder, t_strategy strategy, t_bench bench)
{
	ft_put_str(" pa: ");
	put_number(bench.pa);
	ft_put_str(" pb: ");
	put_number(bench.pb);
	ft_put_str("\n[bench] ra: ");
	put_number(bench.ra);
	ft_put_str(" rb: ");
	put_number(bench.rb);
	ft_put_str(" rr: ");
	put_number(bench.rr);
	ft_put_str(" rra: ");
	put_number(bench.rra);
	ft_put_str(" rrb: ");
	put_number(bench.rrb);
	ft_put_str(" rrr: ");
	put_number(bench.rrr);
	ft_put_str("\n");
}

void	bench_print(double disorder, t_strategy strategy, t_bench bench)
{
	ft_put_str("[bench] disorder: ");
	put_disorder(disorder);
	ft_put_str("[bench] strategy: ");
	ft_put_str((char *)get_strategy_name(strategy));
	ft_put_str(" / ");
	ft_put_str((char *)get_complexity(strategy));
	ft_put_str("\n[bench] total_ops: ");
	put_number(bench.total);
	ft_put_str("\n[bench] sa: ");
	put_number(bench.sa);
	ft_put_str(" sb: ");
	put_number(bench.sb);
	ft_put_str(" ss: ");
	put_number(bench.ss);
	bench_print2(disorder, strategy, bench);
}
