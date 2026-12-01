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
//  From an array of integers, remove all elements that occur more than once.
// Keep order of elements left the same as in the input.
// >>> remove_duplicates([1, 2, 3, 2, 4])
// [1, 3, 4]
// he_arg_0: Python parameter numbers (List[int])
he_list_87ed8c84ed he_HumanEval_26_remove_duplicates(he_list_87ed8c84ed he_arg_0) {
    size_t n = he_arg_0.length;
    if (n == 0) {
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }

    bool *is_duplicate = calloc(n, sizeof(bool));
    if (!is_duplicate) {
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }

    for (size_t i = 0; i < n; ++i) {
        for (size_t j = i + 1; j < n; ++j) {
            if (he_arg_0.data[i] == he_arg_0.data[j]) {
                is_duplicate[i] = true;
                is_duplicate[j] = true;
            }
        }
    }

    size_t final_len = 0;
    for (size_t i = 0; i < n; ++i) {
        if (!is_duplicate[i]) {
            final_len++;
        }
    }

    int64_t *res_data = NULL;
    if (final_len > 0) {
        res_data = malloc(final_len * sizeof(int64_t));
        if (res_data) {
            size_t current = 0;
            for (size_t i = 0; i < n; ++i) {
                if (!is_duplicate[i]) {
                    res_data[current++] = he_arg_0.data[i];
                }
            }
        }
    }

    free(is_duplicate);

    he_list_87ed8c84ed result;
    result.data = res_data;
    result.length = (res_data == NULL) ? 0 : final_len;
    return result;
}