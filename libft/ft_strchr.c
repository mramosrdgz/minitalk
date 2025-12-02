/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariramo <mariramo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 05:58:33 by mariramo          #+#    #+#             */
/*   Updated: 2024/12/15 05:58:35 by mariramo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t	i;
	char	*str1;
	char	char_c;

	i = 0;
	str1 = (char *)s;
	char_c = c;
	while (str1[i] != char_c)
	{
		if (str1[i] == '\0')
			return (NULL);
		i++;
	}
	return ((char *)str1 + i);
}
