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
// l' is identical to l in the indicies that are not divisible by three, while its values at the indicies that are divisible by three are equal
// to the values of the corresponding indicies of l, but sorted.
// >>> sort_third([1, 2, 3])
// [1, 2, 3]
// >>> sort_third([5, 6, 3, 4, 8, 9, 2])
// [2, 6, 3, 4, 8, 9, 5]
// he_arg_0: Python parameter l (List[int])
he_list_87ed8c84ed he_HumanEval_33_sort_third(he_list_87ed8c84ed he_arg_0) {
    size_t n = he_arg_0.length;
    if (n == 0) {
        return (he_list_87ed8c84ed){NULL, 0};
    }

    int64_t *res_data = malloc(n * sizeof(int64_t));
    if (!res_data) return (he_list_87ed8c84ed){NULL, 0};

    size_t count = (n + 2) / 3;
    int64_t *temp = malloc(count * sizeof(int64_t));
    if (!temp) {
        free(res_data);
        return (he_list_87ed8c84ed){NULL, 0};
    }

    size_t j = 0;
    for (size_t i = 0; i < n; i++) {
        if (i % 3 == 0) {
            temp[j++] = he_arg_0.data[i];
        } else {
            res_data[i] = he_arg_0.data[i];
        }
    }

    // Insertion sort for the extracted elements
    for (size_t i = 1; i < count; i++) {
        int64_t key = temp[i];
        long long k = (long long)i - 1;
        while (k >= 0 && temp[k] > key) {
            temp[k + 1] = temp[k];
            k--;
        }
        temp[k + 1] = key;
    }

    j = 0;
    for (size_t i = 0; i < n; i++) {
        if (i % 3 == 0) {
            res_data[i] = temp[j++];
        }
    }

    free(temp);
    return (he_list_87ed8c84ed){res_data, n};
}