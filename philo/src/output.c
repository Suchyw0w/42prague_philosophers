/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   output.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osuchane <osuchane@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/21 16:40:26 by osuchane          #+#    #+#             */
/*   Updated: 2023/04/15 09:51:11 by osuchane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/philo.h"

int	check_if_anybody_died(t_gdata *data)
{
	int					i;
	unsigned long long	t;

	t = get_cur_time();
	i = data->num_of_philo;
	while (i > 0)
	{
		if (data->philos[i].ind)
		{
			if (data->time_to_die < (int)(t - data->philos[i].last_eat)
				&& !data->dead)
			{
				data->dead = 1;
				printf("%llu %d %s\n", data->philos[i].last_eat - \
				data->start_time + data->time_to_die, \
				data->philos[i].ind, "died");
				pthread_mutex_unlock(&data->output);
				return (1);
			}
		}
		i--;
	}
	return (0);
}

void	print_output(t_philo *philo, char *msg)
{
	pthread_mutex_lock(&philo->gdata->output);
	if (check_if_anybody_died(philo->gdata))
		return ;
	if (!philo->gdata->dead)
		printf("%llu %d %s\n", \
			get_cur_time() - philo->gdata->start_time, philo->ind, msg);
	pthread_mutex_unlock(&philo->gdata->output);
}
