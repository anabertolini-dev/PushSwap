/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   old_read_args.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ana-cmar <ana-cmar@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:59:10 by andrefe2          #+#    #+#             */
/*   Updated: 2026/12/04 12:20:15 by ana-cmar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

ps_strategy	get_strategy(char *arg)
{
	if (strcmp(arg, "--simple") == 0)
		return (SIMPLE);
	if (strcmp(arg, "--medium") == 0)
		return (MEDIUM);
	if (strcmp(arg, "--complex") == 0)
		return (COMPLEX);
	if (strcmp(arg, "--adaptive") == 0)
		return (ADAPTIVE);
	return (NO_STRATEGY);
}
ps_strategy	find_strategy(int argc, char **argv)
{
	ps_strategy	strategy;
	ps_strategy	current;
	int			i;
	int			check;

	i = 1;
	check = 0;
	strategy = ADAPTIVE;
	while (i < argc)
	{
		current = get_strategy(argv[i]);
		if (current != NO_STRATEGY)
		{
			check++;
			if (check > 1)
				return (NO_STRATEGY);
			strategy = current;
		}
		i++;
	}
	return (strategy);
}

size_t	find_bench(int argc, char **argv)
{
	int			i;

	i = 1;
	while (i < argc)
	{
		if(strcmp(argv[i], "--bench") == 0)
			return (1);
		i++;
	}
	return (0);
}

char	*join_args(int argc, char **argv)
{
	char	*str;
	int		i;
	int		j;
	int	k;

	j = 1;
	str = malloc(len_args(argc,argv) + 1);
	while (j < argc)
	{
		i = 0;
		while (argv[j][i] != '\0')
		{
			str[k] = argv[j][i];
			i++;
			k++;
		}
		str[k] = ' ';
		k++;
		j++;
	}
	str[k] = '\0';
}

int	len_args(int argc, char **argv)
{
	int	i;
	int	total;

	i = 1;
	while (i < argc)
	{
		total += ft_strlen(argv[i]);
		total++;
		i++;
	}
	return (total);
}
