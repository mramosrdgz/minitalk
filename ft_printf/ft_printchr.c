/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printchr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariramo <mariramo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/28 10:24:39 by mariramo          #+#    #+#             */
/*   Updated: 2025/01/03 19:46:31 by mariramo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_char(va_list args)
{
	char	character;

	character = va_arg(args, int);
	write(1, &character, 1);
	return (1);
}

int	ft_print_str(va_list args)
{
	char	*string;
	int		result;

	string = va_arg(args, char *);
	if (string == NULL)
		return (write(1, "(null)", 6), 6);
	result = 0;
	while (*string)
	{
		write(1, string, 1);
		string++;
		result++;
	}
	return (result);
}
