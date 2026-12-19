/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_number.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ana-cmar <ana-cmar@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 19:21:11 by andrefe2          #+#    #+#             */
/*   Updated: 2026/12/09 19:03:47 by ana-cmar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_digit(char c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

static int	is_valid_syntax(const char *str)
{
	int	i;

	i = 0;
	if (str == NULL)
		return (0);
	if (str[0] == '+' || str[0] == '-')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i] != '\0')
	{
		if (is_digit(str[i]) == 0)
			return (0);
		i++;
	}
	return (1);
}

static int	conversion(const char *str, int *out)
{
	int		i;
	int		sign;
	long	limit;
	long	result;

	i = 0;
	sign = 1;
	result = 0;
	limit = INT_MAX;
	if (str[i] == '-')
	{
		sign = -1;
		limit++;
	}
	if (str[i] == '+' || str[i] == '-')
		i++;
	while (str[i] != '\0')
	{
		result = result * 10 + (str[i] - '0');
		if (result > limit)
			return (FAILURE);
		i++;
	}
	*out = (int)(result * sign);
	return (SUCCESS);
}

int	parse_number(const char *str, int *out)
{
	if (is_valid_syntax(str) == 1)
	{
		if (conversion(str, out) == SUCCESS)
			return (SUCCESS);
		return (FAILURE);
	}
	return (FAILURE);
}
