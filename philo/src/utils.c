/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osuchane <osuchane@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/21 16:11:54 by osuchane          #+#    #+#             */
/*   Updated: 2023/04/15 10:15:14 by osuchane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/philo.h"

unsigned long long	get_cur_time(void)
{
	struct timeval	time;

	gettimeofday(&time, NULL);
	return ((time.tv_sec * 1000) + (time.tv_usec / 1000));
}

void	ft_sleep(int ms)
{
	unsigned long long	i;

	i = get_cur_time();
	while (1)
		if ((int)(get_cur_time() - i) >= ms)
			break ;
}

int	ft_atoi(const char *s)
{
	int	i;
	int	sign;
	int	base;

	i = 0;
	sign = 1;
	base = 0;
	if (s[i] == '\0')
		return (0);
	while (s[i] <= ' ' && s[i] != '\e')
		i++;
	if (s[i] == '-' || s[i] == '+')
	{
		if (s[i] == '-')
			sign = sign * -1;
		i++;
	}
	while (s[i] >= '0' && s[i] <= '9')
		base = 10 * base + (s[i++] - '0');
	return (base * sign);
}

void	print_usage(void)
{
	write(STDERR_FILENO, "Use like this: ./philo \
	[num_of_philo] [time_to_die] ", 52);
	write(STDERR_FILENO, "[time_to_eat] [time_to_sleep] \
	[max_times_to_eat]\n", 50);
}
