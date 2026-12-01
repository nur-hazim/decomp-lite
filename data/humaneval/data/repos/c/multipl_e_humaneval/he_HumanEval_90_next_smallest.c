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
// You are given an array of integers.
// Write a function next_smallest() that returns the 2nd smallest element of the array.
// Return NULL if there is no such element.
// >>> next_smallest([1, 2, 3, 4, 5])
// 2
// >>> next_smallest([5, 1, 4, 3, 2])
// 2
// >>> next_smallest([])
// None
// >>> next_smallest([1, 1])
// None
// he_arg_0: Python parameter lst (List[int])
he_value he_HumanEval_90_next_smallest(he_list_87ed8c84ed he_arg_0) {
    if (he_arg_0.length < 2) {
        he_value res = {0};
        return res;
    }

    bool first_found = false;
    bool second_found = false;
    int64_t min_val = 0;
    int64_t second_min_val = 0;

    for (size_t i = 0; i < he_arg_0.length; ++i) {
        int64_t val = he_arg_0.data[i];
        if (!first_found) {
            min_val = val;
            first_found = true;
        } else if (val < min_val) {
            second_min_val = min_val;
            second_found = true;
            min_val = val;
        } else if (val > min_val) {
            if (!second_found || val < second_min_val) {
                second_min_val = val;
                second_found = true;
            }
        }
    }

    he_value res = {0};
    if (second_found) {
        res.tag = 2;
        res.integer = second_min_val;
    } else {
        res.tag = 0;
    }
    return res;
}