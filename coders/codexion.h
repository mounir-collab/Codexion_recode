
#ifndef CODEXION_H
#define CODEXION_H

#include<stdio.h>
#include<string.h>

#define INT_MAX 2147483647

// main parser
int parse_arguments(int number_args , char **arguments);

// 5 functions
int parse_number_coders(char *num_coders ) ;
int parse_time_to_burnout(char *time_burnout) ;
int parse_time_to_compile(char *time_compile) ;
int parse_time_to_debug(char *time_debug) ;
int parse_time_to_refactor(char *time_refactor) ;

// 3 functions
int parse_number_compiles(char * number_compiles) ;
int parse_dongle_cooldown(char *dongle_cooldown) ;
int parse_scheduler(char *scheduler) ;

// utils of parsing
int is_positive_number(char *arg) ;
int ft_atoi(char *arg) ;


#endif