#include <stdio.h>

void print_array(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {

    int arr[5];
    arr[0] = 1;
    arr[1] = 3;
    arr[2] = 5;
    arr[3] = 7;
    arr[4] = 9;

    printf("%d\n", arr[2]);

    print_array(arr, 5);
    
    //Array initializator can be used only at the time when the variable is being declared
    int arr2[5] = {2, 4, 6, 8, 10};
    //arr2 = {1, 2, 3, 4, 5}; - Not allowed 
    print_array(arr2, 5);

    int arr3[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14};
    int n = sizeof(arr3) / sizeof(arr[0]);

    print_array(arr3, n);

    return 0;
}