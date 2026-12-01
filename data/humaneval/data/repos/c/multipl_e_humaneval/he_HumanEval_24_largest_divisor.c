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
//  For a given number n, find the largest number that divides n evenly, smaller than n
// >>> largest_divisor(15)
// 5
// he_arg_0: Python parameter n (int)
int64_t he_HumanEval_24_largest_divisor(int64_t he_arg_0) {
    if (he_arg_0 <= 1) return 0;
    for (int64_t i = 2; i * i <= he_arg_0; i++) {
        if (he_arg_0 % i == 0) {
            return he_arg_0 / i;
        }
    }
    return 1;
}