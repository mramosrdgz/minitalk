/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariramo <mariramo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 05:59:18 by mariramo          #+#    #+#             */
/*   Updated: 2024/12/15 08:10:09 by mariramo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	src_i;
	size_t	dest_i;
	size_t	i;

	if (!size)
		return (ft_strlen(src) + size);
	src_i = ft_strlen(src);
	i = 0;
	while (dest[i] && i < size)
		i++;
	dest_i = i;
	while (src[i - dest_i] && i < size - 1)
	{
		dest[i] = src[i - dest_i];
		i++;
	}
	if (dest_i < size)
		dest[i] = '\0';
	return (dest_i + src_i);
}
