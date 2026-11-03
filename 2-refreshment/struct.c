#include <stdio.h>
#include <string.h>

struct Student {
    int number;
    char name[40];
    float averageGrade;
};

int main(void) {

    struct Student viktoria;
    viktoria.number = 5;
    strcpy(viktoria.name, "Viktoria");
    viktoria.averageGrade = 5.5;

    printf("Number:%d\n", viktoria.number);
    printf("Name:%s\n", viktoria.name);
    printf("Average grade:%f\n", viktoria.averageGrade);

    return 0;
}