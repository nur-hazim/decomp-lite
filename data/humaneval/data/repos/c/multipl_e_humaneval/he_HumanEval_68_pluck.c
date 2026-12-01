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
// "Given an array representing a branch of a tree that has non-negative integer nodes
// your task is to pluck one of the nodes and return it.
// The plucked node should be the node with the smallest even value.
// If multiple nodes with the same smallest even value are found return the node that has smallest index.
// The plucked node should be returned in an array, [ smalest_value, its index ],
// If there are no even values or the given array is empty, return [].
// Example 1:
// >>> pluck([4,2,3])
// [2, 1]
// Explanation: 2 has the smallest even value, and 2 has the smallest index.
// Example 2:
// >>> pluck([1,2,3])
// [2, 1]
// Explanation: 2 has the smallest even value, and 2 has the smallest index.
// Example 3:
// >>> pluck([])
// []
// Example 4:
// >>> pluck([5, 0, 3, 0, 4, 2])
// [0, 1]
// Explanation: 0 is the smallest value, but  there are two zeros,
//              so we will choose the first zero, which has the smallest index.
// Constraints:
//     * 1 <= nodes.length <= 10000
//     * 0 <= node.value
// he_arg_0: Python parameter arr (List[int])
he_list_87ed8c84ed he_HumanEval_68_pluck(he_list_87ed8c84ed he_arg_0) {
    if (he_arg_0.length == 0) {
        he_list_87ed8c84ed empty = {NULL, 0};
        return empty;
    }

    bool found = false;
    int64_t min_val = 0;
    size_t min_idx = 0;

    for (size_t i = 0; i < he_arg_0.length; ++i) {
        int64_t current = he_arg_0.data[i];
        if (current % 2 == 0) {
            if (!found || current < min_val) {
                min_val = current;
                min_idx = i;
                found = true;
            }
        }
    }

    if (!found) {
        he_list_87ed8c84ed empty = {NULL, 0};
        return empty;
    }

    int64_t *result_data = (int64_t *)malloc(2 * sizeof(int64_t));
    if (result_data == NULL) {
        he_list_87ed8c84ed empty = {NULL, 0};
        return empty;
    }

    result_data[0] = min_val;
    result_data[1] = (int64_t)min_idx;

    he_list_87ed8c84ed result = {result_data, 2};
    return result;
}