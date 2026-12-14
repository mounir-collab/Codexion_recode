#include <stdio.h>
#include<unistd.h>
// #include "codexion.h"

int main(int argc , char **argv) {

    
    printf("1-stdout message"); // stdout is fully buffered 
    fprintf(stderr , "2-stderr message\n"); // stderr is not fully buffered

    

	return (0);
}