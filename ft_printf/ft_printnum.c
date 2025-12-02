/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printnum.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariramo <mariramo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 09:42:59 by mariramo          #+#    #+#             */
/*   Updated: 2025/01/03 19:45:15 by mariramo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_unsigned(va_list args)
{
	unsigned int	u;
	char			s[10];
	int				i;
	int				result;

	u = va_arg(args, unsigned int);
	if (u == 0)
		return (write(1, "0", 1), 1);
	i = 0;
	result = 0;
	while (u > 0)
	{
		s[i++] = (u % 10) + '0';
		u /= 10;
	}
	i--;
	while (i >= 0)
	{
		write(1, &s[i], 1);
		i--;
		result++;
	}
	return (result);
}

int	ft_print_numb(va_list args)
{
	int		number;
	char	s[11];
	int		result;
	int		i;
	long	num;

	number = va_arg(args, int);
	if (number == 0)
		return (write(1, "0", 1), 1);
	result = 0;
	num = (long) number;
	if (number < 0)
	{
		result += write(1, "-", 1);
		num = -num;
	}
	i = 0;
	while (num > 0)
	{
		s[i++] = (num % 10) + '0';
		num /= 10;
	}
	while (i > 0)
		result += write(1, &s[--i], 1);
	return (result);
}
