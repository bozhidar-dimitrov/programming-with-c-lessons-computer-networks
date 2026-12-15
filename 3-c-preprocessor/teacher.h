#ifndef __TEACHER_H__
#define __TEACHER_H__

#include "person.h"

#define MAX_TEACHING_SUBJECT_NAME 100

typedef struct {
    Person info;
    int yarsOfExperiance;
    char teachingSubject[MAX_TEACHING_SUBJECT_NAME + 1];
} Teacher;

#endif // __TEACHER_H__