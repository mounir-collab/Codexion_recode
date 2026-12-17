#include <stdio.h>
// #include <unistd.h>
#include "time.h"
#include <sys/time.h>
#include <stdlib.h>
typedef struct s_args
{
	char	*first_name;
	char	*last_name;
}			t_args;

typedef struct s_dongle {

    int dongle_id;

}t_dongle ;

typedef struct s_coder {
    int coder_id ;
    t_dongle *right_dongle ;
    t_dongle *left_dongle ;

} t_coder ;

typedef struct s_infos
{
	t_args	args;

}			t_infos;

void	change(t_infos *infos, t_args args)

{
    printf("%p \n" , &args) ;
	infos->args = args ;
}

int	main(void)
{
	// t_infos my_infos;
	// t_args args;

    // printf("%p \n" , &args) ;
	// my_infos.args.first_name = "walo";
	// my_infos.args.last_name = "walo";

	// args.first_name = "mounir";
	// args.last_name = "anzar";

	// printf("first_name : %s , last_name : %s \n", my_infos.args.first_name,
	// 	my_infos.args.last_name);

    // printf("after \n");
    // change(&my_infos , args);
    // printf("first_name : %s , last_name : %s \n", my_infos.args.first_name,
	// 	my_infos.args.last_name);

    int number_of_coders = 3;

    t_coder * coders = malloc(sizeof(t_coder) * number_of_coders);
    t_dongle * dongles = malloc(sizeof(t_dongle) * number_of_coders);

    int i = 0 ;

    

    i = 0 ;
    t_coder coder ;
    // init coders
    while (i < number_of_coders) {
        coder.coder_id = i + 1 ;
        coder.right_dongle = &dongles[i] ;
        coder.left_dongle = &dongles[i + 1];
        coders[i] = coder ;
        i++;
    }


    i = 0 ;

    // init dongles 
    while ( i < number_of_coders ) {
        dongles[i].dongle_id = i + 1;
        i++;
    }

    i = 0 ;

    while ( i < number_of_coders) {

        printf("coder[%d] : \n" , i ) ;
        printf("    coder_id : %d\n" , coders[i].coder_id);
        printf("    right_dongle_id : %d\n" , coders[i].right_dongle->dongle_id);
        printf("    left_dongle_id : %d\n" , coders[i].left_dongle->dongle_id);
        i++;
    }




	return (0);
}