#ifndef __STUDENT_H__
#define __STUDENT_H__

#include "person.h"

typedef struct {
    Person info;
    int number;
    float averageGrade;
} Student;

#endif // __STUDENT_H__