#include <stdio.h>

int add(int a, int b) {
    int result = a + b;
    return result;
}

void printHello() {
    printf("Hello from C\n");
}

int main(void) {
    int x = 5;
    int y = 6;

    int sum = add(x, y);
    printf("%d\n", sum);

    printHello();

    return 0;
}