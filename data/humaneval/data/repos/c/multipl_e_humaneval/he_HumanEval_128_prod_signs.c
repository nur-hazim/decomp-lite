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
// You are given an array arr of integers and you need to return
// sum of magnitudes of integers multiplied by product of all signs
// of each number in the array, represented by 1, -1 or 0.
// Note: return NULL for empty arr.
// Example:
// >>> prod_signs([1, 2, 2, -4])
// -9
// >>> prod_signs([0, 1])
// 0
// >>> prod_signs([])
// None
// he_arg_0: Python parameter arr (List[int])
he_value he_HumanEval_128_prod_signs(he_list_87ed8c84ed he_arg_0) {
    if (he_arg_0.length == 0) {
        he_value none_val = {0};
        return none_val;
    }

    int64_t sum_mags = 0;
    int64_t prod_signs = 1;

    for (size_t i = 0; i < he_arg_0.length; ++i) {
        int64_t val = he_arg_0.data[i];
        sum_mags += (val < 0) ? -val : val;
        if (val > 0) {
            prod_signs *= 1;
        } else if (val < 0) {
            prod_signs *= -1;
        } else {
            prod_signs = 0;
        }
    }

    he_value res;
    res.tag = 2;
    res.integer = sum_mags * prod_signs;
    return res;
}