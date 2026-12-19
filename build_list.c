/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_list.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ana-cmar <ana-cmar@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:24:02 by andrefe2          #+#    #+#             */
/*   Updated: 2026/12/09 19:40:18 by ana-cmar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	assign_index(t_node *stack)
{
	t_node	*current;
	t_node	*compare;
	int		index;

	current = stack;
	while (current != NULL)
	{
		index = 0;
		compare = stack;
		while (compare != NULL)
		{
			if (current->content > compare->content)
				index++;
			compare = compare->next;
		}
		current->index = index;
		current = current->next;
	}
}

int	build_list(t_node **stack, int *values, int size)
{
	t_node	*new_node;
	int		i;

	*stack = NULL;
	i = 0;
	while (i < size)
	{
		new_node = ft_lstnew(values[i]);
		if (new_node == NULL)
		{
			ft_lstclear(stack);
			return (FAILURE);
		}
		ft_lstadd_back(stack, new_node);
		i++;
	}
	assign_index(*stack);
	return (SUCCESS);
}
