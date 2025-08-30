/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lulmaruy <lulmaruy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/22 18:07:14 by lulmaruy          #+#    #+#             */
/*   Updated: 2025/03/02 16:24:25 by lulmaruy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk_bonus.h"

static void	sig_receive(int signal)
{
	static int	ct = 0;

	if (signal == SIGUSR1)
		ct++;
	else
	{
		ft_printf("Received signal %d times", ct);
		ct = 0;
		exit(0);
	}
}

void	ft_send_bits(int pid, char i)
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

	i = 0;
	if (ac == 3)
	{
		if (ft_atoi(av[1]) < 0)
			exit (0);
		pid = ft_atoi(av[1]);
		signal(SIGUSR1, sig_receive);
		signal(SIGUSR2, sig_receive);
		while (av[2][i] != '\0')
		{
			ft_send_bits(pid, av[2][i]);
			i++;
		}
		ft_send_bits(pid, '\0');
	}
	else
	{
		ft_putendl_fd("wrong format", 2);
		return (1);
	}
	return (0);
}
