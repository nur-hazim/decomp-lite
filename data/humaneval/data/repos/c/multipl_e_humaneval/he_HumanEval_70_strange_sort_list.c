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
// Given array of integers, return array in strange order.
// Strange sorting, is when you start with the minimum value,
// then maximum of the remaining integers, then minimum and so on.
// Examples:
// >>> strange_sort_list([1, 2, 3, 4])
// [1, 4, 2, 3]
// >>> strange_sort_list([5, 5, 5, 5])
// [5, 5, 5, 5]
// >>> strange_sort_list([])
// []
// he_arg_0: Python parameter lst (List[int])
he_list_87ed8c84ed he_HumanEval_70_strange_sort_list(he_list_87ed8c84ed he_arg_0) {
    size_t n = he_arg_0.length;
    if (n == 0) {
        return (he_list_87ed8c84ed){NULL, 0};
    }

    int64_t *sorted = malloc(n * sizeof(int64_t));
    if (!sorted) return (he_list_87ed8c84ed){NULL, 0};
    memcpy(sorted, he_arg_0.data, n * sizeof(int64_t));

    // Selection sort to avoid needing an external comparison function for qsort
    for (size_t i = 0; i < n - 1; i++) {
        size_t min_idx = i;
        for (size_t j = i + 1; j < n; j++) {
            if (sorted[j] < sorted[min_idx]) {
                min_idx = j;
            }
        }
        int64_t temp = sorted[min_idx];
        sorted[min_idx] = sorted[i];
        sorted[i] = temp;
    }

    int64_t *result_data = malloc(n * sizeof(int64_t));
    if (!result_data) {
        free(sorted);
        return (he_list_87ed8c84ed){NULL, 0};
    }

    size_t left = 0;
    size_t right = n - 1;
    for (size_t i = 0; i < n; i++) {
        if (i % 2 == 0) {
            result_data[i] = sorted[left++];
        } else {
            result_data[i] = sorted[right--];
        }
    }

    free(sorted);
    return (he_list_87ed8c84ed){result_data, n};
}