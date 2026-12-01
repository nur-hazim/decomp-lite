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
// Return only positive numbers in the array.
// >>> get_positive([-1, 2, -4, 5, 6])
// [2, 5, 6]
// >>> get_positive([5, 3, -5, 2, -3, 3, 9, 0, 123, 1, -10])
// [5, 3, 2, 3, 9, 123, 1]
// he_arg_0: Python parameter l (List[int])
he_list_87ed8c84ed he_HumanEval_30_get_positive(he_list_87ed8c84ed he_arg_0) {
    size_t count = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        if (he_arg_0.data[i] > 0) {
            count++;
        }
    }

    int64_t *result_data = NULL;
    if (count > 0) {
        result_data = (int64_t *)malloc(count * sizeof(int64_t));
        if (result_data == NULL) {
            return (he_list_87ed8c84ed){NULL, 0};
        }
    }

    size_t index = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        if (he_arg_0.data[i] > 0) {
            result_data[index++] = he_arg_0.data[i];
        }
    }

    return (he_list_87ed8c84ed){result_data, count};
}