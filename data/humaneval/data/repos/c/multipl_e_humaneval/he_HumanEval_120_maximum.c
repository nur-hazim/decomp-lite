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
// Given an array arr of integers and a positive integer k, return a sorted array 
// of length k with the maximum k numbers in arr.
// Example 1:
// >>> maximum([-3, -4, 5], 3)
// [-4, -3, 5]
// Example 2:
// >>> maximum([4, -4, 4], 2)
// [4, 4]
// Example 3:
// >>> maximum([-3, 2, 1, 2, -1, -2, 1], 1)
// [2]
// Note:
//     1. The length of the array will be in the range of [1, 1000].
//     2. The elements in the array will be in the range of [-1000, 1000].
//     3. 0 <= k <= len(arr)
// he_arg_0: Python parameter arr (List[int])
// he_arg_1: Python parameter k (int)
he_list_87ed8c84ed he_HumanEval_120_maximum(he_list_87ed8c84ed he_arg_0, int64_t he_arg_1) {
    size_t n = he_arg_0.length;
    int64_t k = he_arg_1;

    if (k <= 0) {
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }

    // Copy input array to avoid modifying original borrowed storage
    int64_t *copy = malloc(n * sizeof(int64_t));
    if (!copy) {
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }
    memcpy(copy, he_arg_0.data, n * sizeof(int64_t));

    // Selection Sort to sort the array in ascending order (O(n^2))
    for (size_t i = 0; i < n - 1; i++) {
        size_t min_idx = i;
        for (size_t j = i + 1; j < n; j++) {
            if (copy[j] < copy[min_idx]) {
                min_idx = j;
            }
        }
        int64_t temp = copy[min_idx];
        copy[min_idx] = copy[i];
        copy[i] = temp;
    }

    // The k largest elements are the last k elements of the sorted array
    int64_t *result_data = malloc(k * sizeof(int64_t));
    if (!result_data) {
        free(copy);
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }

    for (size_t i = 0; i < (size_t)k; ++i) {
        result_data[i] = copy[n - k + i];
    }

    free(copy);

    he_list_87ed8c84ed res;
    res.data = result_data;
    res.length = (size_t)k;
    return res;
}