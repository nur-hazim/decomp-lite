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

typedef struct { int64_t *data; size_t length; } he_list_87ed8c84ed;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// Given a positive integer n, you have to make a pile of n levels of stones.
// The first level has n stones.
// The number of stones in the next level is:
//     - the next odd number if n is odd.
//     - the next even number if n is even.
// Return the number of stones in each level in an array, where element at index
// i represents the number of stones in the level (i+1).
// Examples:
// >>> make_a_pile(3)
// [3, 5, 7]
// he_arg_0: Python parameter n (int)
he_list_87ed8c84ed he_HumanEval_100_make_a_pile(int64_t he_arg_0) {
    he_list_87ed8c84ed result;
    result.length = (size_t)he_arg_0;
    result.data = (int64_t *)malloc(result.length * sizeof(int64_t));
    if (result.data == NULL) {
        result.length = 0;
        return result;
    }

    for (size_t i = 0; i < result.length; i++) {
        result.data[i] = he_arg_0 + (int64_t)(2 * i);
    }

    return result;
}