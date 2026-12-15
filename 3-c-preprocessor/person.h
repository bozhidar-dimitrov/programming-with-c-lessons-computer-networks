//Header Guard
#ifndef PERSON_H_
#define PERSON_H_

//macro definiton: allowed
#define MAX_NAME_LENGTH 40

//struct declaration: allowed
typedef struct  {
    char firstName[MAX_NAME_LENGTH + 1];
    char middleName[MAX_NAME_LENGTH + 1];
    char surname[MAX_NAME_LENGTH + 1];
} Person;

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
#endif