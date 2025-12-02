/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariramo <mariramo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 05:55:20 by mariramo          #+#    #+#             */
/*   Updated: 2024/12/15 08:14:53 by mariramo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*pointer;
	size_t				i;

	i = 0;
	pointer = (unsigned char *)(s);
	while (n > i)
	{
		if (pointer[i] == ((unsigned char)c))
		{
			return ((void *)&pointer[i]);
		}
		i++;
	}
	return (NULL);
}
