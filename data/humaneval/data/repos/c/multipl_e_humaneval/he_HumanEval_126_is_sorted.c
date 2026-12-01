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
// Given an array of numbers, return whether or not they are sorted
// in ascending order. If array has more than 1 duplicate of the same
// number, return false. Assume no negative numbers and only integers.
// Examples
// >>> is_sorted([5]) 
// True
// >>> is_sorted([1, 2, 3, 4, 5]) 
// True
// >>> is_sorted([1, 3, 2, 4, 5]) 
// False
// >>> is_sorted([1, 2, 3, 4, 5, 6]) 
// True
// >>> is_sorted([1, 2, 3, 4, 5, 6, 7]) 
// True
// >>> is_sorted([1, 3, 2, 4, 5, 6, 7]) 
// False
// >>> is_sorted([1, 2, 2, 3, 3, 4]) 
// True
// >>> is_sorted([1, 2, 2, 2, 3, 4]) 
// False
// he_arg_0: Python parameter lst (List[int])
bool he_HumanEval_126_is_sorted(he_list_87ed8c84ed he_arg_0) {
    if (he_arg_0.length < 2) {
        return true;
    }

    for (size_t i = 0; i < he_arg_0.length - 1; i++) {
        // Check if sorted in ascending order
        if (he_arg_0.data[i] > he_arg_0.data[i + 1]) {
            return false;
        }
        // Check if there are more than 2 occurrences of the same number
        // Since it's sorted, we only need to check data[i] vs data[i+2]
        if (i + 2 < he_arg_0.length && he_arg_0.data[i] == he_arg_0.data[i + 2]) {
            return false;
        }
    }

    return true;
}