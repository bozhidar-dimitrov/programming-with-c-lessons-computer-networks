#include <stdio.h>

#define WINDOWS 1
//#define LINUX 1

#ifdef WINDOWS
#include <conio.h>
#endif

// int isWindows = 0;

int main(void) {

    //Naive approach - doesn't work:
    //If we are under Windows:
    // if (isWindows) {
    //     char c = getch();
    //     printf("You have entered: %c\n", c);
    // } else {
    //     //If we are not under Windows:
    //     char c1 = getchar();
    //     printf("You have entered: %c\n", c1);
    // }

    #ifdef WINDOWS
        char c = getch();
        printf("You have entered: %c\n", c);
    #endif

    #ifdef LINUX
        char c = getchar();
        printf("You have entered: %c\n", c);
    #endif

    return 0;
}