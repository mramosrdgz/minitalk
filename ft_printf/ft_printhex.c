/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printhex.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariramo <mariramo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/31 08:35:00 by mariramo          #+#    #+#             */
/*   Updated: 2025/01/03 20:00:09 by mariramo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_ptr(char *pointer)
{
	unsigned long long int	address;
	char					s[16];
	int						i;
	int						result;
	int						dig;

	address = (unsigned long long int) pointer;
	if (address == 0)
		return (write(1, "(nil)", 5), 5);
	i = 0;
	result = write(1, "0x", 2);
	while (address)
	{
		dig = address % 16;
		if (dig > 9)
			s[i++] = dig - 10 + 'a';
		else
			s[i++] = dig + '0';
		address /= 16;
	}
	if (i == 0)
		s[i++] = '0';
	while (--i >= 0)
		result += write(1, &s[i], 1);
	return (result);
}

int	ft_print_low(va_list args)
{
	unsigned int	hexadecimal;
	char			s[11];
	int				i;
	int				result;

	hexadecimal = va_arg(args, unsigned int);
	if (hexadecimal == 0)
		return (write(1, "0", 1), 1);
	i = 0;
	while (hexadecimal > 0)
	{
		if (hexadecimal % 16 > 9)
			s[i++] = (hexadecimal % 16) - 10 + 'a';
		else
			s[i++] = (hexadecimal % 16) + '0';
		hexadecimal /= 16;
	}
	result = 0;
	while (--i >= 0)
		result += write(1, &s[i], 1);
	return (result);
}

int	ft_print_top(va_list args)
{
	unsigned int	hexadecimal;
	char			s[11];
	int				i;
	int				result;

	hexadecimal = va_arg(args, unsigned int);
	if (hexadecimal == 0)
		return (write(1, "0", 1), 1);
	i = 0;
	while (hexadecimal > 0)
	{
		if (hexadecimal % 16 > 9)
			s[i++] = (hexadecimal % 16) - 10 + 'A';
		else
			s[i++] = (hexadecimal % 16) + '0';
		hexadecimal /= 16;
	}
	result = 0;
	while (--i >= 0)
		result += write(1, &s[i], 1);
	return (result);
}
