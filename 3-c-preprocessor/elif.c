#include <stdio.h>

#define WINDOWS

int main(void) {

    #ifdef WINDOWS
    printf("We are under Windows \n");
    #elif defined LINUX
    printf("We are under Linux \n");
    #elif defined MAC_OS
    printf("We are under Mac OS \n");
    #else 
    printf("We are under some other OS \n");
    #endif

    return 0;
}