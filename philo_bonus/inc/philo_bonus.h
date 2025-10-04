/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_bonus.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osuchane <osuchane@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/05 13:57:07 by osuchane          #+#    #+#             */
/*   Updated: 2023/04/15 11:51:31 by osuchane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_BONUS_H
# define PHILO_BONUS_H

# include <sys/time.h>
# include <pthread.h>
# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <sys/wait.h>
# include <semaphore.h>
# include <sys/stat.h>
# include <fcntl.h>
# include <sys/wait.h>

typedef struct s_info
{
	int				ttd;
	int				tte;
	int				tts;
	int				number_eat;
	int				phil_n;
	sem_t			*forks;
	struct timeval	start;
	int				ded;
	const char		*sem;
}	t_info;

void			error_msg(int err);
int				long_atoi(const char *nptr);
unsigned int	ts(struct timeval tv1, struct timeval tv2);
void			msleep(int value);
void			get_values(int argc, char **argv, t_info *phil_info);
void			fork_msg(t_info info, int id, int act);
int				is_dead(int id, unsigned int eaten, t_info phil_info);
void			thinking(t_info info, int id);
void			sleeping(t_info info, int id);
void			one_philo(t_info id);

#endif
