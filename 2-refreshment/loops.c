#include <stdio.h>

int main(void) {

    int n = 5;
    
    int i = 6;
    //0+
    while (i <= n) {
        printf("%d ", i);
        i++;
    }
    printf("\n");

    i = 6;
    //1+
    do {
        printf("%d ", i);
        i++;
    } while (i <= n);
    printf("\n");

    int input = 5;
    printf("Please enter a value between 1 and 9\n");
    scanf("%d", &input);
    while (input < 1 || input > 9) {
        printf("Please enter a value between 1 and 9\n");
        scanf("%d", &input);
    }
    //DRY - don't repeat yourself
    input = 5;
    //More maintainable code:
    do {
        printf("Please enter a value between 1 and 9\n");
        scanf("%d", &input); 
    } while (input < 1 || input > 9);
 
    for (int i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}