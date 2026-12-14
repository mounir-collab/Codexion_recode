
#include "codexion.h"



int parse_number_compiles(char * number_compiles) {

    if (is_positive_number(number_compiles)){
        fprintf(stderr , "number_of_compiles_required should be a positive number got '%s'\n" , number_compiles);
        return 1;
    }

    int res = ft_atoi(number_compiles) ;

    if (res == -1) {
        fprintf(stderr ,"number_of_compiles_required should be less than or equal to '%d' got '%s'\n" , INT_MAX , number_compiles);
        return 1 ;
    }
    
    return 0 ;
}

int parse_dongle_cooldown(char *dongle_cooldown) {

    if (is_positive_number(dongle_cooldown)){
        fprintf(stderr ,"dongle_cooldown should be a positive number got '%s'\n" , dongle_cooldown);
        return 1;
    }

    int res = ft_atoi(dongle_cooldown) ;

    if (res == -1) {
        fprintf(stderr ,"dongle_cooldown should be less than or equal to '%d' got '%s'\n" , INT_MAX , dongle_cooldown);
        return 1 ;
    }
    
    return 0 ;
}

int parse_scheduler(char *scheduler) {

    if (strcmp(scheduler , "fifo") == 0)
        return 0;
    if (strcmp(scheduler , "edf") == 0)
        return 0 ;

    fprintf(stderr , "scheduler should be 'fifo' o 'edf' got '%s'\n",scheduler);

    return 1;
}