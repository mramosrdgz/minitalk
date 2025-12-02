/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariramo <mariramo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 05:58:43 by mariramo          #+#    #+#             */
/*   Updated: 2024/12/15 05:58:44 by mariramo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strdup(char *src)
{
	size_t	len;
	char	*dup;

	len = ft_strlen(src) + 1;
	dup = malloc(len);
	if (dup != NULL)
	{
		ft_strlcpy(dup, src, len);
	}
	return (dup);
}
