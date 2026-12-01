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



// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// Given the lengths of the three sides of a triangle. Return the area of
// the triangle rounded to 2 decimal points if the three sides form a valid triangle. 
// Otherwise return -1
// Three sides make a valid triangle when the sum of any two sides is greater 
// than the third side.
// Example:
// >>> triangle_area(3, 4, 5)
// 6.00
// >>> triangle_area(1, 2, 10)
// -1
// he_arg_0: Python parameter a (int)
// he_arg_1: Python parameter b (int)
// he_arg_2: Python parameter c (int)
double he_HumanEval_71_triangle_area(int64_t he_arg_0, int64_t he_arg_1, int64_t he_arg_2) {
    double a = (double)he_arg_0;
    double b = (double)he_arg_1;
    double c = (double)he_arg_2;

    if (a + b <= c || a + c <= b || b + c <= a) {
        return -1.0;
    }

    double s = (a + b + c) / 2.0;
    double area = sqrt(s * (s - a) * (s - b) * (s - c));
    
    return round(area * 100.0) / 100.0;
}