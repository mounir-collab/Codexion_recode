/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manzar <manzar@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:37:57 by manzar            #+#    #+#             */
/*   Updated: 2026/12/16 18:37:57 by manzar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

void	print_error_messages(void)
{
	fprintf(stderr, "Usage : \n");
	fprintf(stderr,
		"./codexion number_coders time_to_burnout time_to_compile ");
	fprintf(stderr, "time_to_debug time_to_refactor\n");
	fprintf(stderr, "number_of_compiles_required dongle_cooldown scheduler\n");
}

int	parse_arg(char *arg, int arg_idx, t_args *st_arguments)
{
	if (arg_idx == 1)
		return (parse_number_coders(arg, st_arguments));
	else if (arg_idx == 2)
		return (parse_time_to_burnout(arg, st_arguments));
	else if (arg_idx == 3)
		return (parse_time_to_compile(arg, st_arguments));
	else if (arg_idx == 4)
		return (parse_time_to_debug(arg, st_arguments));
	else if (arg_idx == 5)
		return (parse_time_to_refactor(arg, st_arguments));
	else if (arg_idx == 6)
		return (parse_number_compiles(arg, st_arguments));
	else if (arg_idx == 7)
		return (parse_dongle_cooldown(arg, st_arguments));
	else if (arg_idx == 8)
		return (parse_scheduler(arg, st_arguments));
	return (0);
}

int	parse_arguments(int number_args, char **arguments, t_args *st_arguments)
{
	int	i;
	int	flag;

	if (number_args != 8)
	{
		print_error_messages();
		return (1);
	}
	i = 0;
	flag = 0;
	while (i < number_args)
	{
		if (parse_arg(arguments[i], i + 1, st_arguments))
			flag = 1;
		i++;
	}
	return (flag);
}
