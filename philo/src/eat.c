/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   eat.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osuchane <osuchane@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/20 14:57:22 by osuchane          #+#    #+#             */
/*   Updated: 2023/04/15 09:46:20 by osuchane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/philo.h"

void	eat(t_philo *philo)
{
	t_gdata	*data;

	data = philo->gdata;
	pthread_mutex_lock(&data->forks[philo->left_hand]);
	print_output(philo, "has taken a fork");
	pthread_mutex_lock(&data->forks[philo->right_hand]);
	print_output(philo, "has taken a fork");
	print_output(philo, "is eating");
	philo->last_eat = get_cur_time();
	ft_sleep(data->time_to_eat);
	philo->meal_count += 1;
	pthread_mutex_unlock(&data->forks[philo->left_hand]);
	pthread_mutex_unlock(&data->forks[philo->right_hand]);
}
