/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrefe2 <andrefe2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 11:38:26 by andrefe2          #+#    #+#             */
/*   Updated: 2026/12/12 13:58:12 by andrefe2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_strategy	get_strategy(const char	*str)
{
	if (ft_strcmp(str, "--simple") == 0)
		return (SIMPLE);
	if (ft_strcmp(str, "--medium") == 0)
		return (MEDIUM);
	if (ft_strcmp(str, "--complex") == 0)
		return (COMPLEX);
	if (ft_strcmp(str, "--adaptive") == 0)
		return (ADAPTIVE);
	return (NO_STRATEGY);
}

int	is_flag(const char *str)
{
	if (get_strategy(str) != NO_STRATEGY || ft_strcmp(str, "--bench") == 0)
		return (1);
	return (0);
}

static int	set_flag(const char *str, t_config *flags)
{
	t_strategy	value;

	value = get_strategy(str);
	if (value == NO_STRATEGY)
	{
		flags->bench = 1;
		return (SUCCESS);
	}
	if (flags->strategy == NO_STRATEGY)
	{
		flags->strategy = value;
		return (SUCCESS);
	}
	return (FAILURE);
}

int	parse_flags(int argc, char **argv, t_config *flags)
{
	int	j;

	j = 1;
	flags->strategy = NO_STRATEGY;
	flags->bench = 0;
	while (j < argc)
	{
		if (is_flag(argv[j]) == 1)
		{
			if (set_flag(argv[j], flags) == FAILURE)
				return (FAILURE);
		}
		j++;
	}
	if (flags->strategy == NO_STRATEGY)
		flags->strategy = ADAPTIVE;
	return (SUCCESS);
}
