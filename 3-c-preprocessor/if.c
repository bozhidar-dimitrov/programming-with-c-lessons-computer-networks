#include <stdio.h>

#define WINDOWS 0
#define BUFFER_SIZE 512

#define SINGLE_MACRO

#ifdef WINDOWS
#include <conio.h>
#endif

int main(void) {

    #if BUFFER_SIZE >= 512
    printf("We have OS with buffer size >= 512\n");
    #endif

    #if BUFFER_SIZE >= 1024
    printf("We have OS with buffer size >= 1024\n");
    #endif

    #ifdef WINDOWS
        char c = getch();
        printf("You have entered: %c\n", c);
    #endif

    #if WINDOWS
        char c = getchar();
        printf("You have entered: %c\n", c);
    #endif

    #ifdef SINGLE_MACRO
    printf("Single Macro is Defined!\n");
    #endif

    return 0;
}