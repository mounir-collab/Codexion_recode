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
	t_simulation simulation ;

	if (parse_arguments(argc - 1, argv + 1, &arguments))
		return (1);
	

	if (init_structs(&simulation , &arguments)) {
		fprintf(stderr ,"Error happened at initializing of the structs \n");
		return 1;
	}
	
	// lauch simulation ;

	return (0);
}
