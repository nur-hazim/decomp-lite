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
// This function takes an array l and returns an array l' such that
// l' is identical to l in the odd indicies, while its values at the even indicies are equal
// to the values of the even indicies of l, but sorted.
// >>> sort_even([1, 2, 3])
// [1, 2, 3]
// >>> sort_even([5, 6, 3, 4])
// [3, 6, 5, 4]
// he_arg_0: Python parameter l (List[int])
he_list_87ed8c84ed he_HumanEval_37_sort_even(he_list_87ed8c84ed he_arg_0) {
    size_t n = he_arg_0.length;
    if (n == 0) {
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }

    int64_t *res_data = (int64_t *)malloc(n * sizeof(int64_t));
    size_t even_count = (n + 1) / 2;
    int64_t *even_vals = (int64_t *)malloc(even_count * sizeof(int64_t));

    if (!res_data || !even_vals) {
        // Basic error handling for allocation failure
        if (res_data) free(res_data);
        if (even_vals) free(even_vals);
        he_list_87ed8c84ed fail = {NULL, 0};
        return fail;
    }

    for (size_t i = 0, j = 0; i < n; i++) {
        if (i % 2 == 0) {
            even_vals[j++] = he_arg_0.data[i];
        }
    }

    // Sort even indices using insertion sort
    for (size_t i = 1; i < even_count; i++) {
        int64_t key = even_vals[i];
        int j = (int)i - 1;
        while (j >= 0 && even_vals[j] > key) {
            even_vals[j + 1] = even_vals[j];
            j--;
        }
        even_vals[j + 1] = key;
    }

    for (size_t i = 0, j = 0; i < n; i++) {
        if (i % 2 == 0) {
            res_data[i] = even_vals[j++];
        } else {
            res_data[i] = he_arg_0.data[i];
        }
    }

    free(even_vals);
    he_list_87ed8c84ed result = {res_data, n};
    return result;
}