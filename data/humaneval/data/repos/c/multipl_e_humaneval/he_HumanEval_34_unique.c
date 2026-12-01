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
// Return sorted unique elements in an array
// >>> unique([5, 3, 5, 2, 3, 3, 9, 0, 123])
// [0, 2, 3, 5, 9, 123]
// he_arg_0: Python parameter l (List[int])
he_list_87ed8c84ed he_HumanEval_34_unique(he_list_87ed8c84ed he_arg_0) {
    if (he_arg_0.length == 0) {
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }

    // Copy input to a temporary buffer for sorting
    int64_t *temp = malloc(he_arg_0.length * sizeof(int64_t));
    if (!temp) {
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }
    memcpy(temp, he_arg_0.data, he_arg_0.length * sizeof(int64_t));

    // Sort the array using Insertion Sort (to avoid needing an external compare function for qsort)
    for (size_t i = 1; i < he_arg_0.length; i++) {
        int64_t key = temp[i];
        int64_t j = (int64_t)i - 1;
        while (j >= 0 && temp[j] > key) {
            temp[j + 1] = temp[j];
            j--;
        }
        temp[j + 1] = key;
    }

    // Count unique elements
    size_t unique_count = 1;
    for (size_t i = 1; i < he_arg_0.length; i++) {
        if (temp[i] != temp[i - 1]) {
            unique_count++;
        }
    }

    // Allocate memory for the unique elements
    int64_t *result_data = malloc(unique_count * sizeof(int64_t));
    if (!result_data) {
        free(temp);
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }

    // Fill the result array with unique elements
    result_data[0] = temp[0];
    size_t current = 1;
    for (size_t i = 1; i < he_arg_0.length; i++) {
        if (temp[i] != temp[i - 1]) {
            result_data[current++] = temp[i];
        }
    }

    free(temp);
    he_list_87ed8c84ed res = {result_data, unique_count};
    return res;
}