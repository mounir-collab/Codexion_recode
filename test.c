#include <stdio.h>
// #include <unistd.h>
#include <sys/time.h>
#include "time.h"

typedef struct s_infos
    {
        char * first_name ;
        char * last_name ;
    }t_infos ;  



void change(t_infos *infos) {

    infos->first_name = "mounir" ;
    infos->last_name = "anzar" ;

}

int main() {

         

    t_infos my_infos ;

    // infos.first_name = "Mounir" ;
    // infos.last_name = "Anzar" ;

    // printf("My infos : \n");

    // change(&my_infos);
    

    // printf("%s %s\n" , my_infos.first_name , my_infos.last_name) ;



    return (0);
}