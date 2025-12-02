/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariramo <mariramo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 05:58:23 by mariramo          #+#    #+#             */
/*   Updated: 2024/12/15 08:28:33 by mariramo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static size_t	count_words(char const *s, char c)
{
	size_t	count;
	int		in_word;

	count = 0;
	in_word = 0;
	while (*s)
	{
		if (*s != c && !in_word)
		{
			in_word = 1;
			count++;
		}
		else if (*s == c)
			in_word = 0;
		s++;
	}
	return (count);
}

static char	*word_dup(char const *start, char const *end)
{
	char	*word;
	char	*ptr;

	word = malloc(end - start + 1);
	if (!word)
		return (NULL);
	ptr = word;
	while (start < end)
		*ptr++ = *start++;
	*ptr = '\0';
	return (word);
}

static void	free_all(char **result, size_t i)
{
	while (i > 0)
		free(result[--i]);
	free (result);
}

static char	**split_words(char **result, char const *s, char c)
{
	size_t		i;
	const char	*start;

	i = 0;
	while (*s)
	{
		if (*s != c)
		{
			start = s;
			while (*s && *s != c)
				s++;
			result[i] = word_dup(start, s);
			if (!result[i])
			{
				free_all(result, i);
				return (NULL);
			}
			i++;
		}
		else
			s++;
	}
	result[i] = NULL;
	return (result);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	size_t	words;

	if (!s)
		return (NULL);
	words = count_words(s, c);
	result = malloc((words + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	return (split_words (result, s, c));
}
