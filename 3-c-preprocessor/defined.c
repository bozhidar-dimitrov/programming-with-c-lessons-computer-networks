#include <stdio.h>

#define WINDOWS 0
#define BUFFER_SIZE 512

int main(void) {

    #ifdef WINDOWS
        char c = getch();
        printf("You have entered: %c\n", c);
    #endif

    #if WINDOWS
        char c = getchar();
        printf("You have entered: %c\n", c);
    #endif

    #if defined WINDOWS
        char c1 = getchar();
        printf("You have entered: %c\n", c1);
    #endif

    #if defined BUFFER_SIZE && BUFFER_SIZE >= 512
        printf("We are under Windows OS with buffer size 512 \n");
    #endif
    
    return 0;
}