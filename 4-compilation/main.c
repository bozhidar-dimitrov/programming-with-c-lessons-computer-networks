#include <stdio.h>

#define MAX_SIZE 5

int main() {

	//This is a comment
	int arr[MAX_SIZE] = {1, 2, 3, 4, 5};

    #ifdef MAX_SIZE
    int someVar = 15;
    #else
    int anotherVar = 32;
    #endif

	return 0;
}
