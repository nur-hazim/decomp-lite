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
//  Insert a number 'delimeter' between every two consecutive elements of input array `numbers'
// >>> intersperse([], 4)
// []
// >>> intersperse([1, 2, 3], 4)
// [1, 4, 2, 4, 3]
// he_arg_0: Python parameter numbers (List[int])
// he_arg_1: Python parameter delimeter (int)
he_list_87ed8c84ed he_HumanEval_5_intersperse(he_list_87ed8c84ed he_arg_0, int64_t he_arg_1) {
    if (he_arg_0.length == 0) {
        he_list_87ed8c84ed result = {NULL, 0};
        return result;
    }

    size_t new_len = he_arg_0.length + (he_arg_0.length - 1);
    int64_t *new_data = (int64_t *)malloc(new_len * sizeof(int64_t));
    if (!new_data) {
        he_list_87ed8c84ed result = {NULL, 0};
        return result;
    }

    for (size_t i = 0; i < he_arg_0.length; ++i) {
        new_data[2 * i] = he_arg_0.data[i];
        if (i < he_arg_0.length - 1) {
            new_data[2 * i + 1] = he_arg_1;
        }
    }

    he_list_87ed8c84ed result;
    result.data = new_data;
    result.length = new_len;
    return result;
}