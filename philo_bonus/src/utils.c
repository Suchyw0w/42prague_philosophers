/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osuchane <osuchane@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/05 14:47:31 by osuchane          #+#    #+#             */
/*   Updated: 2023/04/15 11:51:53 by osuchane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./../inc/philo_bonus.h"

void	fork_msg(t_info info, int id, int act)
{
	struct timeval	timenow;

	gettimeofday(&timenow, NULL);
	if (act == 1)
	{
		printf("%u %d has taken a fork\n",
			ts(timenow, info.start), id);
	}
	else
	{
		printf("%u %d has put down a fork\n",
			ts(timenow, info.start), id);
	}
}

void	msleep(int value)
{
	usleep(value * 1000);
}

void	sleeping(t_info info, int id)
{
	struct timeval	timenow;

	gettimeofday(&timenow, NULL);
	printf("%u %d is sleeping\n", ts(timenow, info.start), id);
	msleep(info.tts);
}

void	thinking(t_info info, int id)
{
	struct timeval	timenow;

	gettimeofday(&timenow, NULL);
	if (2 * info.tte - info.tts > 0)
	{
		printf("%u %d is thinking\n", ts(timenow, info.start), id);
		msleep(2 * info.tte - info.tts);
	}
}

int	is_dead(int id, unsigned int eaten, t_info phil_info)
{
	struct timeval	timenow;

	gettimeofday(&timenow, NULL);
	if (eaten >= (unsigned int)phil_info.ttd)
	{
		printf("%u %d died\n", ts(timenow, phil_info.start),
			id);
		return (0);
	}
	return (1);
}
