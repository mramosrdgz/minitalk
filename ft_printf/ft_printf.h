/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariramo <mariramo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/28 10:12:07 by mariramo          #+#    #+#             */
/*   Updated: 2025/01/03 20:00:05 by mariramo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_printf(char const *string, ...);

int	ft_check(va_list args, char character);

int	ft_print_char(va_list args);

int	ft_print_str(va_list args);

int	ft_print_unsigned(va_list args);

int	ft_print_numb(va_list args);

int	ft_print_ptr(char *pointer);

int	ft_print_low(va_list args);

int	ft_print_top(va_list args);

#endif