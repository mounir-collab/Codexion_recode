/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manzar <manzar@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:42:02 by manzar            #+#    #+#             */
/*   Updated: 2026/12/16 18:42:02 by manzar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

int	main(int argc, char **argv)
{
	t_args	arguments;

	if (parse_arguments(argc - 1, argv + 1, &arguments))
		return (1);
	printf("number_of_coders is : %d \n", arguments.number_of_coders);
	printf("time_to_burnout is : %d \n", arguments.time_to_burnout);
	printf("time_to_compile is : %d \n", arguments.time_to_compile);
	printf("time_to_debug is : %d \n", arguments.time_to_debug);
	printf("time_to_refactor is : %d \n", arguments.time_to_refactor);
	printf("number_of_compiles_required is : %d \n",
		arguments.number_of_compiled_required);
	printf("dongle_cooldown is : %d \n", arguments.dongle_cooldown);
	printf("scheduler is : %d \n", arguments.scheduler);
	return (0);
}
