/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrefe2 <andrefe2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 21:34:16 by ana-cmar          #+#    #+#             */
/*   Updated: 2026/12/12 16:02:25 by andrefe2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


static int	ft_sqrt(int nb)
{
	int	i;

	i = 1;
	if (nb <= 0)
		return (0);
	while (i * i <= nb)
		i++;
	return (i - 1);
}

void	medium_sort(t_node **a, t_node **b, int size)
{
	int	count_chunk;
	int	chunk_size;

	count_chunk = ft_sqrt(size);

	chunk_size = size / count_chunk;
	/* restante algoritmo */
}

