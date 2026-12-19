/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrefe2 <andrefe2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:20:12 by andrefe2          #+#    #+#             */
/*   Updated: 2026/12/17 22:25:19 by andrefe2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	run_sort(t_strategy strategy, t_node **a, t_node **b,
	t_bench *bench)
{
	int	size;

	size = ft_lstsize(*a);
	if (strategy == SIMPLE)
		simple_sort(a, b, size, bench);
	else if (strategy == MEDIUM)
		medium_sort(a, b, size, bench);
	else
		complex_sort(a, b, size, bench);
}

void	execute_strategy(t_config flags, t_node **a, t_node **b)
{
	t_bench		bench;
	double		disorder;
	t_strategy	used_strategy;

	bench_reset(&bench);
	bench.silent = flags.bench;
	disorder = compute_disorder(*a);
	used_strategy = flags.strategy;
	if (disorder != 0.0)
	{
		if (used_strategy == ADAPTIVE)
			used_strategy = choose_strategy(disorder);
		run_sort(used_strategy, a, b, &bench);
	}
	if (flags.bench)
		bench_print(disorder, used_strategy, bench);
}
