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

typedef struct { int64_t item0; int64_t item1; } he_tuple_7121a97080;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// Given an integer. return a struct that has the number of even and odd digits respectively.
// Example:
//     >>> even_odd_count(-12) 
//     (1, 1)
//     >>> even_odd_count(123) 
//     (1, 2)
// he_arg_0: Python parameter num (int)
he_tuple_7121a97080 he_HumanEval_155_even_odd_count(int64_t he_arg_0) {
    he_tuple_7121a97080 result = {0, 0};
    if (he_arg_0 == 0) {
        result.item0 = 1;
        return result;
    }

    uint64_t n = (he_arg_0 < 0) ? (uint64_t)-(he_arg_0 + 1) + 1 : (uint64_t)he_arg_0;

    while (n > 0) {
        uint64_t digit = n % 10;
        if (digit % 2 == 0) {
            result.item0++;
        } else {
            result.item1++;
        }
        n /= 10;
    }

    return result;
}