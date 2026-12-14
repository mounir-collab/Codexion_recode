
#include "codexion.h"



void print_error_messages() {

	fprintf(stderr , "Usage : \n") ;
	fprintf(stderr , "./codexion number_coders time_to_burnout time_to_compile ") ;
	fprintf(stderr , "time_to_debug time_to_refactor\n") ;
	fprintf(stderr , "number_of_compiles_required dongle_cooldown scheduler\n") ;

}

int parse_arg(char * arg , int arg_idx ) {

	if (arg_idx == 1)
		return parse_number_coders(arg) ;
	else if (arg_idx == 2)
		return parse_time_to_burnout(arg);
	else if (arg_idx == 3)
		return parse_time_to_compile(arg);
	else if (arg_idx == 4)
		return parse_time_to_debug(arg);
	else if (arg_idx == 5)
		return parse_time_to_refactor(arg);
	else if (arg_idx == 6)
		return parse_number_compiles(arg);
	else if (arg_idx == 7)
		return parse_dongle_cooldown(arg) ;
	else if (arg_idx == 8)
		return parse_scheduler(arg) ;
	return 0;
}


int parse_arguments(int number_args , char **arguments ) {

	if ( number_args != 8 ) {
		print_error_messages() ;
		return 1 ;
	}

	int i ;
	i = 0 ;

	int flag ;
	flag = 0 ;

	while ( i < number_args ) {
		if (parse_arg(arguments[i] , i + 1))
			flag = 1;
		
		i++;
	}

	return flag ;
}