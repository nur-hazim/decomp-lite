#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef struct {
    char* data;
    size_t size;
} GradeResult;

char* get_letter_grade(double score) {
    if (score >= 90.0) return "A";
    if (score >= 80.0) return "B";
    if (score >= 70.0) return "C";
    if (score >= 60.0) return "D";
    return "F";
}

char** he_HumanEval_81_numerical_letter_grade(double* scores, size_t n) {
    if (n == 0) return NULL;
    
    char** results = (char**)malloc(n * sizeof(char*));
    if (results == NULL) return NULL;

    for (size_t i = 0; i < n; ++i) {
        results[i] = get_letter_grade(scores[i]);
    }

    return results;
}
