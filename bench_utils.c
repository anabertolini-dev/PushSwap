/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ana-cmar <ana-cmar@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:11:16 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/14 15:43:12 by ana-cmar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*get_complexity(t_strategy strategy)
{
	if (strategy == SIMPLE)
		return ("O(n^2)");
	if (strategy == MEDIUM)
		return ("O(n^2)");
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
	ft_put_str("\npa: ");
	put_number(bench.pa);
	ft_put_str("\npb: ");
	put_number(bench.pb);
	ft_put_str("\nra: ");
	put_number(bench.ra);
	ft_put_str("\nrb: ");
	put_number(bench.rb);
	ft_put_str("\nrr: ");
	put_number(bench.rr);
	ft_put_str("\nrra: ");
	put_number(bench.rra);
	ft_put_str("\nrrb: ");
	put_number(bench.rrb);
	ft_put_str("\nrrr: ");
	put_number(bench.rrr);
	ft_put_str("\n");
}

void	bench_print(double disorder, t_strategy strategy, t_bench bench)
{
	ft_put_str("\nDisorder: ");
	put_disorder(disorder);
	ft_put_str("Strategy: ");
	ft_put_str((char *)get_strategy_name(strategy));
	ft_put_str("\nComplexity: ");
	ft_put_str((char *)get_complexity(strategy));
	ft_put_str("\nTotal operations: ");
	put_number(bench.total);
	ft_put_str("\n\nsa: ");
	put_number(bench.sa);
	ft_put_str("\nsb: ");
	put_number(bench.sb);
	ft_put_str("\nss: ");
	put_number(bench.ss);
	bench_print2(disorder, strategy, bench);
}

