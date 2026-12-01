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
// A simple program which should return the value of x if n is 
// a prime number and should return the value of y otherwise.
// Examples:
// >>> x_or_y(7, 34, 12)
// 34
// >>> x_or_y(15, 8, 5)
// 5
// he_arg_0: Python parameter n (int)
// he_arg_1: Python parameter x (int)
// he_arg_2: Python parameter y (int)
int64_t he_HumanEval_150_x_or_y(int64_t he_arg_0, int64_t he_arg_1, int64_t he_arg_2) {
    if (he_arg_0 < 2) {
        return he_arg_2;
    }
    for (int64_t i = 2; i * i <= he_arg_0; i++) {
        if (he_arg_0 % i == 0) {
            return he_arg_2;
        }
    }
    return he_arg_1;
}