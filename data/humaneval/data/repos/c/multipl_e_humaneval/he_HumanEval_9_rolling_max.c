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
//  From a given array of integers, generate an array of rolling maximum element found until given moment
// in the sequence.
// >>> rolling_max([1, 2, 3, 2, 3, 4, 2])
// [1, 2, 3, 3, 3, 4, 4]
// he_arg_0: Python parameter numbers (List[int])
he_list_87ed8c84ed he_HumanEval_9_rolling_max(he_list_87ed8c84ed he_arg_0) {
    if (he_arg_0.length == 0) {
        return (he_list_87ed8c84ed){NULL, 0};
    }

    int64_t *result_data = malloc(he_arg_0.length * sizeof(int64_t));
    if (result_data == NULL) {
        return (he_list_87ed8c84ed){NULL, 0};
    }

    int64_t current_max = he_arg_0.data[0];
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        if (he_arg_0.data[i] > current_max) {
            current_max = he_arg_0.data[i];
        }
        result_data[i] = current_max;
    }

    return (he_list_87ed8c84ed){result_data, he_arg_0.length};
}