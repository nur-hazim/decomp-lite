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
// Given a non-empty array of integers arr and an integer k, return
// the sum of the elements with at most two digits from the first k elements of arr.
// Example:
// >>> add_elements([111,21,3,4000,5,6,7,8,9], 4)
// 24
// Constraints:
//     1. 1 <= len(arr) <= 100
//     2. 1 <= k <= len(arr)
// he_arg_0: Python parameter arr (List[int])
// he_arg_1: Python parameter k (int)
int64_t he_HumanEval_122_add_elements(he_list_87ed8c84ed he_arg_0, int64_t he_arg_1) {
    int64_t sum = 0;
    for (size_t i = 0; i < (size_t)he_arg_1 && i < he_arg_0.length; ++i) {
        int64_t val = he_arg_0.data[i];
        if (val >= -99 && val <= 99) {
            sum += val;
        }
    }
    return sum;
}