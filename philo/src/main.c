/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osuchane <osuchane@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/20 17:26:15 by osuchane          #+#    #+#             */
/*   Updated: 2023/04/15 10:14:29 by osuchane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/philo.h"

int	main(int ac, char **av)
{
	t_gdata	*data;

	if (ac != 5 && ac != 6)
	{
		print_usage();
		exit(0);
	}
	data = parse_data(ac, av);
	if (data == NULL)
		return (0);
	destructor(data);
}
