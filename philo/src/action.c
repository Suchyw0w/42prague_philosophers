/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   action.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osuchane <osuchane@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/20 16:35:31 by osuchane          #+#    #+#             */
/*   Updated: 2023/04/15 10:17:10 by osuchane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/philo.h"

static void	*action_helper(t_philo *philo, t_gdata *data)
{
	while (!data->dead)
	{
		eat(philo);
		if (philo->meal_count == data->max_times_eat)
			return (NULL);
		print_output(philo, "is sleeping");
		ft_sleep(data->time_to_sleep);
		print_output(philo, "is thinking");
	}
	return (NULL);
}

void	*make_action(void *arg)
{
	t_philo	*philo;
	t_gdata	*data;

	philo = (t_philo *)arg;
	data = philo->gdata;
	if (philo->ind == 1)
	{
		data->all_philos_ready = 1;
		data->start_time = get_cur_time();
	}
	while (!data->all_philos_ready)
		usleep(1);
	if (data->num_of_philo == 1)
	{
		ft_sleep(data->time_to_die);
		print_output(philo, "died");
		return (NULL);
	}
	if (philo->ind % 2)
		usleep(data->time_to_eat * 1000);
	action_helper(philo, data);
	return (NULL);
}
