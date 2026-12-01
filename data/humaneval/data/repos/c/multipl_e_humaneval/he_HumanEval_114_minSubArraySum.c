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
// Given an array of integers nums, find the minimum sum of any non-empty sub-array
// of nums.
// Example
// >>> minSubArraySum([2, 3, 4, 1, 2, 4])
// 1
// >>> minSubArraySum([-1, -2, -3])
// -6
// he_arg_0: Python parameter nums (List[int])
int64_t he_HumanEval_114_minSubArraySum(he_list_87ed8c84ed he_arg_0) {
    if (he_arg_0.length == 0) {
        return 0;
    }

    int64_t min_so_far = he_arg_0.data[0];
    int64_t current_min = he_arg_0.data[0];

    for (size_t i = 1; i < he_arg_0.length; i++) {
        int64_t val = he_arg_0.data[i];
        
        // Kadane's variation for minimum sum:
        // current_min is the min sub-array sum ending at index i
        if (current_min > 0) {
            current_min = val;
        } else {
            current_min += val;
        }

        if (current_min < min_so_far) {
            min_so_far = current_min;
        }
    }

    return min_so_far;
}