/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osuchane <osuchane@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/25 17:26:41 by osuchane          #+#    #+#             */
/*   Updated: 2023/04/15 10:17:16 by osuchane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H
# include <stdio.h>
# include <pthread.h>
# include <unistd.h>
# include <stdlib.h>
# include <sys/time.h>

typedef struct s_philo {
	pthread_t			thread;

	int					meal_count;
	unsigned long long	last_eat;
	int					left_hand;
	int					right_hand;
	int					ind;
	struct s_gdata		*gdata;
}t_philo;

typedef struct s_gdata
{
	t_philo				philos[250];
	pthread_mutex_t		forks[250];
	pthread_mutex_t		eating;
	pthread_mutex_t		output;
	int					dead;
	unsigned long long	start_time;
	int					num_of_philo;
	int					time_to_die;
	int					time_to_eat;
	int					time_to_sleep;
	int					max_times_eat;
	int					all_philos_ready;
}t_gdata;

t_gdata				*parse_data(int ac, char **av);
void				print_usage(void);
unsigned long long	get_cur_time(void);
int					ft_atoi(const char *s);
void				ft_sleep(int ms);
void				*make_action(void *arg);
void				print_output(t_philo *philo, char *msg);
void				destructor(t_gdata *data);
void				eat(t_philo *philo);

#endif