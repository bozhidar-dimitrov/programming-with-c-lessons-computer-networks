#include <stdio.h>

#define ARRAY_LENGTH 7

#define PRINT printf("%d ", arr[i]);

//Macro chaining
#define PRINT_ARRAY for (int i = 0; i < ARRAY_LENGTH; i++) \
    { \
        PRINT \
    }

int main(void) {

    int arr[ARRAY_LENGTH] = {1, 2, 3, 4, 5, 6, 7};

    //Macro expansion
    PRINT_ARRAY
    
    printf("\n");

    return 0;
}