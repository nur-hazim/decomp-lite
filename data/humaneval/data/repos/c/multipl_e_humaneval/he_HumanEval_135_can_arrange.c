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
// Create a function which returns the largest index of an element which
// is not greater than or equal to the element immediately preceding it. If
// no such element exists then return -1. The given array will not contain
// duplicate values.
// Examples:
// >>> can_arrange([1,2,4,3,5])
// 3
// >>> can_arrange([1,2,3])
// -1
// he_arg_0: Python parameter arr (List[int])
int64_t he_HumanEval_135_can_arrange(he_list_87ed8c84ed he_arg_0) {
    if (he_arg_0.length < 2) {
        return -1;
    }

    for (int64_t i = (int64_t)he_arg_0.length - 1; i >= 1; i--) {
        if (he_arg_0.data[i] < he_arg_0.data[i - 1]) {
            return i;
        }
    }

    return -1;
}