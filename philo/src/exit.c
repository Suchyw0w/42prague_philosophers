/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exit.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osuchane <osuchane@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/20 15:05:41 by osuchane          #+#    #+#             */
/*   Updated: 2023/04/15 09:48:05 by osuchane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/philo.h"

void	finish_action(int i, t_gdata *data)
{
	while (i)
		pthread_join(data->philos[i--].thread, NULL);
}

void	destroy(int n, t_gdata *data)
{
	int	i;

	i = 0;
	while (i <= n)
	{
		pthread_detach(data->philos[i].thread);
		pthread_mutex_destroy(&data->forks[i]);
		i++;
	}
	pthread_mutex_destroy(&data->eating);
	pthread_mutex_destroy(&data->output);
}

void	destructor(t_gdata *data)
{
	finish_action(data->num_of_philo, data);
	destroy(data->num_of_philo, data);
	free(data);
}
