
#include "codexion.h"


int main(int argc , char **argv) {

    // t_args arguments ;

    if (parse_arguments(argc -1 , argv + 1))
        return 1 ;
    
    return 0;
}