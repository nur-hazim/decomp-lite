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
// Given length of a side and high return area for a triangle.
// >>> triangle_area(5, 3)
// 7.5
// he_arg_0: Python parameter a (int)
// he_arg_1: Python parameter h (int)
double he_HumanEval_45_triangle_area(int64_t he_arg_0, int64_t he_arg_1) {
    return 0.5 * (double)he_arg_0 * (double)he_arg_1;
}