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
// Create a function that takes 3 numbers.
// Returns true if one of the numbers is equal to the sum of the other two, and all numbers are integers.
// Returns false in any other cases.
// Examples
// >>> any_int(5, 2, 7)
// True
// >>> any_int(3, 2, 2)
// False
// >>> any_int(3, -2, 1)
// True
// >>> any_int(3.6, -2.2, 2)
// False
// he_arg_0: Python parameter x (float)
// he_arg_1: Python parameter y (float)
// he_arg_2: Python parameter z (float)
bool he_HumanEval_92_any_int(he_value he_arg_0, he_value he_arg_1, he_value he_arg_2) {
    if (he_arg_0.tag != 2 || he_arg_1.tag != 2 || he_arg_2.tag != 2) {
        return false;
    }

    int64_t a = he_arg_0.integer;
    int64_t b = he_arg_1.integer;
    int64_t c = he_arg_2.integer;

    return (a + b == c) || (a + c == b) || (b + c == a);
}