/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lulmaruy <lulmaruy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/16 16:26:21 by lulmaruy          #+#    #+#             */
/*   Updated: 2025/03/02 16:17:40 by lulmaruy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void	ack_handler(int signal)
{
	(void)signal;
}

void	send_bits(int pid, char i)
{
	int	bit;

	bit = 0;
	while (bit < 8)
	{
		if ((i & (0x01 << bit)) != 0)
			kill(pid, SIGUSR1);
		else
			kill(pid, SIGUSR2);
		pause();
		bit++;
	}
}

int	main(int ac, char *av[])
{
	int	pid;
	int	i;

	if (ac != 3 || !ft_strlen(av[2]))
	{
		ft_putendl_fd("wrong format", 2);
		return (1);
	}
	if (ft_atoi(av[1]) < 0)
		exit (0);
	pid = ft_atoi(av[1]);
	signal(SIGUSR1, ack_handler);
	i = 0;
	while (av[2][i] != '\0')
	{
		send_bits(pid, av[2][i]);
		i++;
	}
	send_bits(pid, '\0');
	return (0);
}
