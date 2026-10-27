#include <stdio.h>

void printString(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        printf("%c", str[i]);
    }
}

int main(void) {
    char str[] = {'I', 'v', 'a', 'n', '\0'};

    for (int i = 0; i < 4; i++) {
        printf("%c", str[i]);
    }
    printf("\n");
    printString(str);
    printf("\n");
    printf("%s\n", str);

    puts(str);

    char name[] = "Alexandar";
    printString(name);

    return 0;
}