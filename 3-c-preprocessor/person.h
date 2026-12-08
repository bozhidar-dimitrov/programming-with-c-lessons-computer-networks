
//macro definiton: allowed
#define MAX_NAME_LENGTH 40

//struct declaration: allowed
struct Person {
    char firstName[MAX_NAME_LENGTH + 1];
    char middleName[MAX_NAME_LENGTH + 1];
    char surname[MAX_NAME_LENGTH + 1];
};

//Function declaration: allowed
int sum(int a, int b);

//Variable declaration: allowed
int a;

//typedef alias: allowed
typedef long myLong;

//Function definiton: not allowed
// int square(int a) {
//     return a * a;
// }

//Variable definition: not allowed;
// int b = 5;