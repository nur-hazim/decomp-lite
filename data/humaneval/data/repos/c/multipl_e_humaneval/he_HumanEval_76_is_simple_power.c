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
// Your task is to write a function that returns true if a number x is a simple
// power of n and false in other cases.
// x is a simple power of n if n**int=x
// For example:
// >>> is_simple_power(1, 4)
// True
// >>> is_simple_power(2, 2)
// True
// >>> is_simple_power(8, 2)
// True
// >>> is_simple_power(3, 2)
// False
// >>> is_simple_power(3, 1)
// False
// >>> is_simple_power(5, 3)
// False
// he_arg_0: Python parameter x (int)
// he_arg_1: Python parameter n (int)
bool he_HumanEval_76_is_simple_power(int64_t he_arg_0, int64_t he_arg_1) {
    if (he_arg_0 == 1) return true;
    if (he_arg_1 == 0) return he_arg_0 == 0;
    if (he_arg_1 == 1) return he_arg_0 == 1;
    if (he_arg_1 == -1) return (he_arg_0 == 1 || he_arg_0 == -1);
    if (he_arg_0 == 0) return false;

    int64_t x = he_arg_0;
    int64_t n = he_arg_1;

    while (x % n == 0) {
        x /= n;
        if (x == 1) return true;
    }
    return false;
}