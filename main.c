/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrefe2 <andrefe2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:17:30 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/12 13:52:35 by andrefe2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	check_values(int argc, char **argv, int **values, int *size)
{
	*values = NULL;
	*size = 0;
	if (parse_tokens(argc, argv, values, size) == FAILURE)
		return (write_error(), FAILURE);
	if (has_duplicates(*values, *size) == FAILURE)
	{
		free(*values);
		*values = NULL;
		return (write_error(), FAILURE);
	}
	return (SUCCESS);
}

static int	check_input(int argc, char **argv, t_config *flags)
{
	if (parse_flags(argc, argv, flags) == FAILURE)
		return (write_error(), FAILURE);
	return (SUCCESS);
}

static void	execute_strategy(t_config flags, t_node **stack_a,
	t_node **stack_b, int size)
{
	if (flags.strategy == SIMPLE)
		simple_sort(stack_a, stack_b, size);
	/*else if (flags.strategy == MEDIUM)
		medium_sort(stack_a, stack_b, size);
	else if (flags.strategy == COMPLEX)
		complex_sort(stack_a, stack_b, size);
	else if (flags.strategy == ADAPTIVE)
		adaptive_sort(stack_a, stack_b, size);
	*/
}

static void	free_input(int *values, t_node **stack_a, t_node **stack_b)
{
	free(values);
	ft_lstclear(stack_a);
	ft_lstclear(stack_b);
}

int	main(int argc, char **argv)
{
	t_config	flags;
	t_node		*stack_a;
	t_node		*stack_b;
	int			*values;
	int			size;

	stack_a = NULL;
	stack_b = NULL;
	values = NULL;
	size = 0;
	if (check_input(argc, argv, &flags) == FAILURE)
		return (1);
	if (check_values(argc, argv, &values, &size) == FAILURE)
		return (1);
	if (size == 0)
		return (free(values), 0);
	if (build_list(&stack_a, values, size) == FAILURE)
	{
		free_input(values, &stack_a, &stack_b);
		return (1);
	}
	execute_strategy(flags, &stack_a, &stack_b, size);
	free_input(values, &stack_a, &stack_b);
	return (0);
}
