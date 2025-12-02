/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariramo <mariramo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 13:33:43 by mariramo          #+#    #+#             */
/*   Updated: 2025/12/02 11:29:38 by mariramo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "ft_printf/ft_printf.h"
#include <signal.h>
#include <stdlib.h>

#define END_TRANSMISSION 255

void	send_signal(int pid, unsigned char c)
{
	int	i;
	int	bit;

	i = 8;
	while (i--)
	{
		bit = (c >> i) & 1;
		if (bit == 1)
		{
			if (kill(pid, SIGUSR1) == -1)
			{
				ft_printf("Error: invalid PID\n");
				exit(1);
			}
		}
		else
		{
			if (kill(pid, SIGUSR2) == -1)
			{
				ft_printf("Error: invalid PID\n");
				exit(1);
			}
		}
		usleep(10000);
	}
}

int	main(int argc, char **argv)
{
	int		i;
	__pid_t	server_pid;

	if (argc != 3)
	{
		ft_printf("Usage: %s <pid> <message>\n", argv[0]);
		return (0);
	}
	server_pid = ft_atoi(argv[1]);
	if (server_pid <= 0)
		return (0);
	i = 0;
	while (argv[2][i])
		send_signal(server_pid, argv[2][i++]);
	send_signal(server_pid, END_TRANSMISSION);
	return (0);
}
