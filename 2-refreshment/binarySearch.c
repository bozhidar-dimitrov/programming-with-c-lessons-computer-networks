#include <stdio.h>

int main(void) {
    int arr[] = {1, 4, 5, 6, 9, 11, 14, 18};
    int n = sizeof(arr) / sizeof(arr[0]);

    int left = 0;
    int right = n - 1;
    int search = 13;
    int resultIndex = -1;

    while (left <= right) {
        int mid = (left + right) / 2;
        if (search == arr[mid]) {
            resultIndex = mid;
            break;
        } else if(search > arr[mid]) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (resultIndex == -1) {
        printf("Element is not in the array \n");
    } else {
        printf("The search index is %d\n", resultIndex);
    }



    return 0;
}