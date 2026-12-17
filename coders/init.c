/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manzar <manzar@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:12:15 by manzar            #+#    #+#             */
/*   Updated: 2026/12/17 14:12:15 by manzar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

void	init_coders(t_simulation *sim)
{
	t_coder	coder;
	int		number_of_coders;
	int		i;

	number_of_coders = sim->args.number_of_coders;
	i = 0;
	while (i < number_of_coders)
	{
		coder.coder_id = i + 1;
		// assign right dongle
		if (i == 0)
			coder.right_dongle = &sim->dongles[number_of_coders - 1];
		coder.right_dongle = &sim->dongles[i - 1];
		// assign left dongle
		coder.left_dongle = &sim->dongles[i];
		sim->coders[i] = coder;
		i++;
	}
	printf("Initializing all coders is done \n");
}

void	init_dongles(t_simulation *sim)
{
	t_dongle	dongle;
	int			number_of_dongles;
	int			i;

	number_of_dongles = sim->args.number_of_coders;
	i = 0;
	while (i < number_of_dongles)
	{
		dongle.dongle_id = i + 1;
		sim->dongles[i] = dongle;
		i++;
	}
	printf("Initialized all dongles succefully\n");
}

int	init_simulation(t_simulation *sim, t_args args)
{
	t_coder		*coders;
	t_dongle	*dongles;

	sim->args = args;
	coders = malloc(sizeof(t_coder) * args.number_of_coders);
	if (!coders)
	{
		fprintf(stderr, "failed to allocate coders array\n");
		return (1);
	}
	dongles = malloc(sizeof(t_dongle) * args.number_of_coders);
	if (!dongles)
	{
		fprintf(stderr, "failed to allocate dongles array\n");
		return (1);
	}
	sim->coders = coders;
	sim->dongles = dongles;
	return (0);
}

int	init_structs(t_simulation *sim, t_args args)
{
	if (init_simulation(sim, args))
	{
		fprintf(stderr,
			"Failled to initialize the simulation struct "
			"due to the previous error \n");
		return (1);
	}
	init_coders(sim);
	init_dongles(sim);
	return (0);
}
