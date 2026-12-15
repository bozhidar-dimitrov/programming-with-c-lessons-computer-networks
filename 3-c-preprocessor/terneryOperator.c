#include <stdio.h>

int main(void) {

    int a = 5;
    int b = 10;
    int max = 0;

    if (a > b) {
        max = a;
    } else {
        max = b;
    }

    int max2 = a > b ? a : b; 

    printf("MAX:%d\n", max);
    printf("MAX2:%d\n", max2);

    return 0;
}