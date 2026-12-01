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
// Given the lengths of the three sides of a triangle. Return true if the three
// sides form a right-angled triangle, false otherwise.
// A right-angled triangle is a triangle in which one angle is right angle or 
// 90 degree.
// Example:
// >>> right_angle_triangle(3, 4, 5) 
// True
// >>> right_angle_triangle(1, 2, 3) 
// False
// he_arg_0: Python parameter a (int)
// he_arg_1: Python parameter b (int)
// he_arg_2: Python parameter c (int)
bool he_HumanEval_157_right_angle_triangle(int64_t he_arg_0, int64_t he_arg_1, int64_t he_arg_2) {
    int64_t a = he_arg_0;
    int64_t b = he_arg_1;
    int64_t c = he_arg_2;

    int64_t a2 = a * a;
    int64_t b2 = b * b;
    int64_t c2 = c * c;

    return (a2 + b2 == c2) || (a2 + c2 == b2) || (b2 + c2 == a2);
}