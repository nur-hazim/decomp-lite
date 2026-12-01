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
// triples_sum_to_zero takes an array of integers as an input.
// it returns true if there are three distinct elements in the array that
// sum to zero, and false otherwise.
// >>> triples_sum_to_zero([1, 3, 5, 0])
// False
// >>> triples_sum_to_zero([1, 3, -2, 1])
// True
// >>> triples_sum_to_zero([1, 2, 3, 7])
// False
// >>> triples_sum_to_zero([2, 4, -5, 3, 9, 7])
// True
// >>> triples_sum_to_zero([1])
// False
// he_arg_0: Python parameter l (List[int])
bool he_HumanEval_40_triples_sum_to_zero(he_list_87ed8c84ed he_arg_0) {
    size_t n = he_arg_0.length;
    if (n < 3) return false;

    // Create a copy of the array to avoid modifying original storage
    int64_t *arr = malloc(n * sizeof(int64_t));
    if (!arr) return false;
    memcpy(arr, he_arg_0.data, n * sizeof(int64_t));

    // Simple Selection Sort O(n^2) to avoid needing a separate qsort comparator function
    for (size_t i = 0; i < n - 1; i++) {
        size_t min_idx = i;
        for (size_t j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        int64_t temp = arr[min_idx];
        arr[min_idx] = arr[i];
        arr[i] = temp;
    }

    bool found = false;
    // Two-pointer approach O(n^2)
    for (size_t i = 0; i < n - 2; i++) {
        size_t left = i + 1;
        size_t right = n - 1;
        while (left < right) {
            int64_t sum = arr[i] + arr[left] + arr[right];
            if (sum == 0) {
                found = true;
                break;
            } else if (sum < 0) {
                left++;
            } else {
                right--;
            }
        }
        if (found) break;
    }

    free(arr);
    return found;
}