/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   codexion.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manzar <manzar@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:42:38 by manzar            #+#    #+#             */
/*   Updated: 2026/12/16 18:42:38 by manzar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CODEXION_H
# define CODEXION_H

# include <stdio.h>
# include <stdlib.h>

# define INT_MAX 2147483647

// struct of command line arguments

typedef struct s_args
{
	int			number_of_coders;
	int			time_to_burnout;
	int			time_to_compile;
	int			time_to_debug;
	int			time_to_refactor;
	int			number_of_compiled_required;
	int			dongle_cooldown;
	int			scheduler;

}				t_args;

typedef struct s_dongle
{
	int			dongle_id;
}				t_dongle;

typedef struct s_coder
{
	int			coder_id;
	t_dongle	*right_dongle;
	t_dongle	*left_dongle;

}				t_coder;

// struct simulation

typedef struct s_simulation
{
	t_args		args;
	t_coder		*coders;
	t_dongle	*dongles;

}				t_simulation;

// main parser
int				parse_arguments(int number_args, char **arguments,
					t_args *st_arguments);

// 5 functions
int				parse_number_coders(char *num_coders, t_args *st_arguments);
int				parse_time_to_burnout(char *time_burnout, t_args *st_arguments);
int				parse_time_to_compile(char *time_compile, t_args *st_arguments);
int				parse_time_to_debug(char *time_debug, t_args *st_arguments);
int				parse_time_to_refactor(char *time_refactor,
					t_args *st_arguments);

// 3 functions
int				parse_number_compiles(char *number_compiles,
					t_args *st_arguments);
int				parse_dongle_cooldown(char *dongle_cooldown,
					t_args *st_arguments);
int				parse_scheduler(char *scheduler, t_args *st_arguments);

// utils of parsing
int				is_positive_number(char *arg);
int				ft_atoi(char *arg);

// init structs

int				init_structs(t_simulation *sim, t_args args);

#endif