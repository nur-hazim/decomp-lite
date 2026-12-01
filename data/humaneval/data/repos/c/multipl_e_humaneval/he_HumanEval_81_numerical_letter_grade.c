#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <assert.h>

/* he_value tags: 0=None, 1=bool, 2=int, 3=float, 4=UTF-8 string,
   5=list, 6=tuple, 7=dict (parallel keys/items). */
typedef struct he_value he_value;
struct he_value {
    int tag; int64_t integer; double real; char *string;
    size_t length; he_value *items; he_value *keys;
};

typedef struct { double *data; size_t length; } he_list_9ecf55af63;
typedef struct { char * *data; size_t length; } he_list_1ea63e70ae;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// It is the last week of the semester and the teacher has to give the grades
// to students. The teacher has been making her own algorithm for grading.
// The only problem is, she has lost the code she used for grading.
// She has given you an array of GPAs for some students and you have to write 
// a function that can output an array of letter grades using the following table:
//          GPA       |    Letter grade
//           4.0                A+
//         > 3.7                A 
//         > 3.3                A- 
//         > 3.0                B+
//         > 2.7                B 
//         > 2.3                B-
//         > 2.0                C+
//         > 1.7                C
//         > 1.3                C-
//         > 1.0                D+ 
//         > 0.7                D 
//         > 0.0                D-
//           0.0                E
// Example:
// >>> grade_equation([4.0, 3, 1.7, 2, 3.5])
// ['A+', 'B', 'C-', 'C', 'A-']
// he_arg_0: Python parameter grades (List[float])
he_list_1ea63e70ae he_HumanEval_81_numerical_letter_grade(he_list_9ecf55af63 he_arg_0) {
    he_list_1ea63e70ae result;
    result.length = he_arg_0.length;
    if (result.length == 0) {
        result.data = NULL;
        return result;
    }

    result.data = malloc(sizeof(char *) * result.length);
    if (!result.data) return result;

    for (size_t i = 0; i < result.length; i++) {
        double gpa = he_arg_0.data[i];
        if (gpa >= 4.0) {
            result.data[i] = "A+";
        } else if (gpa > 3.7) {
            result.data[i] = "A";
        } else if (gpa > 3.3) {
            result.data[i] = "A-";
        } else if (gpa > 3.0) {
            result.data[i] = "B+";
        } else if (gpa > 2.7) {
            result.data[i] = "B";
        } else if (gpa > 2.3) {
            result.data[i] = "B-";
        } else if (gpa > 2.0) {
            result.data[i] = "C+";
        } else if (gpa > 1.7) {
            result.data[i] = "C";
        } else if (gpa > 1.3) {
            result.data[i] = "C-";
        } else if (gpa > 1.0) {
            result.data[i] = "D+";
        } else if (gpa > 0.7) {
            result.data[i] = "D";
        } else if (gpa > 0.0) {
            result.data[i] = "D-";
        } else {
            result.data[i] = "E";
        }
    }

    return result;
}