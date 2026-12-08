#include <stdio.h>

#define WINDOWS 0

int main(void) {

    #if WINDOWS
        char c = getchar();
        printf("You have entered: %c\n", c);
    #else 
        printf("Windows has zero value \n");
    #endif

    #ifdef WINDOWS
        char c = getchar();
        printf("You have entered: %c\n", c);
    #else 
        printf("Windows has zero value \n");
    #endif
    
    return 0;
}