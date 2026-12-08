#include <stdio.h>

//#define WINDOWS 1

#ifdef WINDOWS
#include <conio.h>
#endif

int main(void) {

    #ifdef WINDOWS
        char c = getch();
        printf("You have entered: %c\n", c);
    #endif

    #ifndef WINDOWS
        char c = getchar();
        printf("You have entered: %c\n", c);
    #endif

    return 0;
}