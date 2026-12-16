/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_fn_2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manzar <manzar@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:24:32 by manzar            #+#    #+#             */
/*   Updated: 2026/12/16 18:24:32 by manzar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

int	parse_number_compiles(char *number_compiles, t_args *st_arguments)
{
	int	res;

	if (is_positive_number(number_compiles))
	{
		fprintf(stderr,
			"number_of_compiles_required should be"
			" a positive number got '%s'\n",
			number_compiles);
		return (1);
	}
	res = ft_atoi(number_compiles);
	if (res == -1)
	{
		fprintf(stderr,
			"number_of_compiles_required should be "
			"less than or equal to '%d' got '%s'\n",
			INT_MAX, number_compiles);
		return (1);
	}
	st_arguments->number_of_compiled_required = res;
	return (0);
}

int	parse_dongle_cooldown(char *dongle_cooldown, t_args *st_arguments)
{
	int	res;

	if (is_positive_number(dongle_cooldown))
	{
		fprintf(stderr,
			"dongle_cooldown should be a positive number got '%s'\n",
			dongle_cooldown);
		return (1);
	}
	res = ft_atoi(dongle_cooldown);
	if (res == -1)
	{
		fprintf(stderr,
			"dongle_cooldown should be less than or equal to '%d' got '%s'\n",
			INT_MAX, dongle_cooldown);
		return (1);
	}
	st_arguments->dongle_cooldown = res;
	return (0);
}

int	parse_scheduler(char *scheduler, t_args *st_arguments)
{
	if (strcmp(scheduler, "fifo") == 0)
	{
		st_arguments->scheduler = 0;
		return (0);
	}
	if (strcmp(scheduler, "edf") == 0)
	{
		st_arguments->scheduler = 1;
		return (0);
	}
	fprintf(stderr, "scheduler should be 'fifo' o 'edf' got '%s'\n", scheduler);
	return (1);
}
