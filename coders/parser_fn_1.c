/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_fn_1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manzar <manzar@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:23:51 by manzar            #+#    #+#             */
/*   Updated: 2026/12/16 18:23:51 by manzar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

int	parse_number_coders(char *num_coders, t_args *st_arguments)
{
	int	res;

	if (is_positive_number(num_coders))
	{
		fprintf(stderr,
			"number_of_coders should be a positive number got '%s'\n",
			num_coders);
		return (1);
	}
	res = ft_atoi(num_coders);
	if (res == 0)
	{
		fprintf(stderr, "number_of_coders should be one or more got '%d'\n",
			res);
		return (1);
	}
	if (res == -1)
	{
		fprintf(stderr,
			"numbers_of_coders should be less than or equal to '%d' got '%s'\n",
			INT_MAX, num_coders);
		return (1);
	}
	st_arguments->number_of_coders = res;
	return (0);
}

int	parse_time_to_burnout(char *time_burnout, t_args *st_arguments)
{
	int	res;

	if (is_positive_number(time_burnout))
	{
		fprintf(stderr,
			"time_to_burnout should be a positive number got '%s'\n",
			time_burnout);
		return (1);
	}
	res = ft_atoi(time_burnout);
	if (res == -1)
	{
		fprintf(stderr,
			"time_to_burnout should be less than or equal to '%d' got '%s'\n",
			INT_MAX, time_burnout);
		return (1);
	}
	st_arguments->time_to_burnout = res;
	return (0);
}

int	parse_time_to_compile(char *time_compile, t_args *st_arguments)
{
	int	res;

	if (is_positive_number(time_compile))
	{
		fprintf(stderr,
			"time_to_compile should be a positive number got '%s'\n",
			time_compile);
		return (1);
	}
	res = ft_atoi(time_compile);
	if (res == -1)
	{
		fprintf(stderr,
			"time_to_compile should be less than or equal to '%d' got '%s'\n",
			INT_MAX, time_compile);
		return (1);
	}
	st_arguments->time_to_compile = res;
	return (0);
}

int	parse_time_to_debug(char *time_debug, t_args *st_arguments)
{
	int	res;

	if (is_positive_number(time_debug))
	{
		fprintf(stderr, "time_to_debug should be a positive number got '%s'\n",
			time_debug);
		return (1);
	}
	res = ft_atoi(time_debug);
	if (res == -1)
	{
		fprintf(stderr,
			"time_to_debug should be less than or equal to '%d' got '%s'\n",
			INT_MAX, time_debug);
		return (1);
	}
	st_arguments->time_to_debug = res;
	return (0);
}

int	parse_time_to_refactor(char *time_refactor, t_args *st_arguments)
{
	int	res;

	if (is_positive_number(time_refactor))
	{
		fprintf(stderr,
			"time_to_refactor should be a positive number got '%s'\n",
			time_refactor);
		return (1);
	}
	res = ft_atoi(time_refactor);
	if (res == -1)
	{
		fprintf(stderr,
			"time_to_refactor should be less than or equal to '%d' got '%s'\n",
			INT_MAX, time_refactor);
		return (1);
	}
	st_arguments->time_to_refactor = res;
	return (0);
}
