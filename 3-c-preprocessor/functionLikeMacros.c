#include <stdio.h>

//Brackets should be next to the name of macro
#define SUM(A, B) A + B
#define SQUARE(A) A * A
#define SQUARE_SAFE(A) ((A) * (A))

int main(void) {

    printf("SUM: %d\n", SUM(5, 6));
    printf("SQUARE 1: %d\n", SQUARE(3));
    printf("SQUARE 2: %d\n", SQUARE(2 + 1));
    printf("SQUARE_SAFE: %d\n", SQUARE_SAFE(2 + 1));

    return 0;
}