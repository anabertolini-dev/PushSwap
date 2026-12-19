/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_tokens.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ana-cmar <ana-cmar@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:19:17 by andrefe2          #+#    #+#             */
/*   Updated: 2026/12/09 19:05:12 by ana-cmar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	args_len(int argc, char **argv)
{
	int	j;
	int	count;

	j = 1;
	count = 0;
	while (j < argc)
	{
		if (is_flag(argv[j]) == 0)
		{
			if (count_words(argv[j], ' ') == 0)
				return (-1);
			count += (int)ft_strlen(argv[j]) + 1;
		}
		j++;
	}
	return (count);
}

static char	*join_args(int argc, char **argv, int len)
{
	char	*str;
	int		j;
	int		i;

	i = 0;
	j = 1;
	str = malloc(len + 1);
	if (!str)
		return (NULL);
	while (j < argc)
	{
		if (is_flag(argv[j]) == 0)
		{
			ft_strcpy(&str[i], argv[j]);
			i += ft_strlen(argv[j]);
			str[i] = ' ';
			i++;
		}
		j++;
	}
	str[i] = '\0';
	return (str);
}

static int	convert_words(char **words, int *values)
{
	int	i;

	i = 0;
	while (words[i] != NULL)
	{
		if (parse_number(words[i], &values[i]) == FAILURE)
			return (FAILURE);
		i++;
	}
	return (SUCCESS);
}

static int	build_values(char *str, int **values, int *size)
{
	char	**split_array;
	int		nmemb;

	nmemb = count_words(str, ' ');
	split_array = ft_split(str, ' ');
	if (split_array == NULL)
		return (FAILURE);
	*values = malloc(nmemb * sizeof (int));
	if (*values == NULL)
	{
		free_split(split_array);
		return (FAILURE);
	}
	if (convert_words(split_array, *values) == FAILURE)
	{
		free_split(split_array);
		free(*values);
		*values = NULL;
		return (FAILURE);
	}
	free_split(split_array);
	*size = nmemb;
	return (SUCCESS);
}

int	parse_tokens(int argc, char **argv, int **values, int *size)
{
	int		result;
	int		len;
	char	*args_joined;

	*values = NULL;
	*size = 0;
	len = args_len(argc, argv);
	if (len == -1)
		return (FAILURE);
	if (len == 0)
		return (SUCCESS);
	args_joined = join_args(argc, argv, len);
	if (args_joined == NULL)
		return (FAILURE);
	result = build_values(args_joined, values, size);
	free(args_joined);
	if (result == FAILURE)
		return (FAILURE);
	return (SUCCESS);
}
