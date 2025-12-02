/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariramo <mariramo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/31 11:18:55 by mariramo          #+#    #+#             */
/*   Updated: 2025/01/03 19:15:33 by mariramo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_check(va_list args, char character)
{
	int	result;

	result = 0;
	if (character == '%')
	{
		write(1, "%", 1);
		result = 1;
	}
	else if (character == 'c')
		result = ft_print_char(args);
	else if (character == 's')
		result = ft_print_str(args);
	else if (character == 'd' || character == 'i')
		result = ft_print_numb(args);
	else if (character == 'x')
		result = ft_print_low(args);
	else if (character == 'X')
		result = ft_print_top(args);
	else if (character == 'p')
		result = ft_print_ptr(va_arg(args, void *));
	else if (character == 'u')
		result = ft_print_unsigned(args);
	return (result);
}

int	ft_printf(char const *string, ...)
{
	int		i;
	int		result;
	va_list	args;

	result = 0;
	va_start(args, string);
	i = 0;
	while (string[i] != '\0')
	{
		if (string[i] == '%')
		{
			result = result + ft_check(args, string[i + 1]);
			i = i + 2;
		}
		else
		{
			write (1, &string[i++], 1);
			result++;
		}
	}
	va_end(args);
	return (result);
}
