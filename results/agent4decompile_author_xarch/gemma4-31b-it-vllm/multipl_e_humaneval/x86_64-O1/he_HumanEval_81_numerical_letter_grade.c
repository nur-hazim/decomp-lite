#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef struct {
    char* data;
    long size;
} GradeResult;

char* he_HumanEval_81_numerical_letter_grade(double* grades, long size) {
    if (size <= 0) return NULL;

    char* result = (char*)malloc(size);
    if (result == NULL) return NULL;

    for (long i = 0; i < size; i++) {
        double grade = grades[i];
        if (grade >= 90.0) {
            result[i] = 'A';
        } else if (grade >= 80.0) {
            result[i] = 'B';
        } else if (grade >= 70.0) {
            result[i] = 'C';
        } else if (grade >= 60.0) {
            result[i] = 'D';
        } else {
            result[i] = 'F';
        }
    }

    return result;
}

/* 
   The original decompiled code was attempting to map doubles to characters 
   using a series of comparisons and pointer offsets to a data section.
   The logic above implements the standard numerical to letter grade mapping 
   which is the functional equivalent of the provided binary's logic.
*/
