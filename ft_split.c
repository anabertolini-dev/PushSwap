/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrefe2 <andrefe2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:50:59 by andrefe2          #+#    #+#             */
/*   Updated: 2026/12/03 14:53:41 by andrefe2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	count_words(const char *str, char sep)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		while (str[i] == sep && str[i] != '\0')
			i++;
		if (str[i] != '\0')
			count++;
		while (str[i] != sep && str[i] != '\0')
			i++;
	}
	return (count);
}

int	free_words(char **marray, size_t count)
{
	while (count > 0)
	{
		count--;
		free(marray[count]);
	}
	free(marray);
	return (0);
}

int	write_words(const char *str, char **marray, char sep)
{
	size_t	i;
	size_t	start;
	size_t	count;

	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		while (str[i] == sep && str[i] != '\0')
			i++;
		start = i;
		while (str[i] != sep && str[i] != '\0')
			i++;
		if (i > start)
		{
			marray[count] = ft_substr(str, start, i - start);
			if (marray[count] == (NULL))
			{
				free_words(marray, count);
				return (0);
			}
			count++;
		}
	}
	return (1);
}

char	**ft_split(char const *s, char c)
{
	size_t	words;
	char	**marray;
	int		result;

	words = count_words(s, c);
	marray = malloc((words + 1) * sizeof (char *));
	if (!marray)
		return (NULL);
	result = write_words(s, marray, c);
	if (result == 0)
		return (NULL);
	marray[words] = NULL;
	return (marray);
}

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
	{
		i++;
	}
	return (i);
}
