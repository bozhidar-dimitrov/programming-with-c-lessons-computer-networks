#include <stdio.h>

int main() {
    int a = 2;

    //Bad practise
    if (a > 3)
        printf("A is greater than 3 \n");
        printf("Something else \n");
    
    //Good practice
    if (a > 3) {
        printf("A is greater than 3 \n");
        printf("Something else \n");
    }

    //This is acceptable
    if (a > 3) printf("A is greater than 3 \n");

    if (a > 3) {
        printf("A is greater than 3 \n");
    } else {
        printf("A is not greater than 3 \n");
    }

    //A > 5 => A is greater than 5
    //A > 4 => A is greater than 4
    //A > 3 => A is greater than 3
    //else => A is something else

    //Nested conditional operators:
    if (a > 5) {
        printf("A is greater than 5\n");
    } else {
        if (a > 4) {
            printf("A is greater than 4\n");
        } else {
            if (a > 3) {
                printf("A is greater than 3\n");
            } else {
                printf("A is something else\n");
            }
        }
    }

    if (a > 5) {
        printf("A is greater than 5\n"); 
    } else if (a > 4) {
        printf("A is greater than 4\n");
    } else if (a > 3) {
        printf("A is greater than 3\n");
    } else {
        printf("A is something else\n");
    }

    printf("Goodbye\n");

    int weekDay = 2;
    //weekDay == 1 => Monday
    //weekDay == 2 => Tuesday
    //weekDay == 3 => Wednesday
    //weekDay is something else => Some other day
    switch(weekDay) {
        case 1: 
            printf("Monday\n");
            break;
        case 2:
            printf("Tuesday\n");
            break;
        case 3:
            printf("Wednesday\n");
            break;
        default:
            printf("Some other day\n");
    }

    return 0;
}