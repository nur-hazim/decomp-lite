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
// Return array with elements incremented by 1.
// >>> incr_list([1, 2, 3])
// [2, 3, 4]
// >>> incr_list([5, 3, 5, 2, 3, 3, 9, 0, 123])
// [6, 4, 6, 3, 4, 4, 10, 1, 124]
// he_arg_0: Python parameter l (List[int])
he_list_87ed8c84ed he_HumanEval_42_incr_list(he_list_87ed8c84ed he_arg_0) {
    size_t len = he_arg_0.length;
    int64_t *new_data = (int64_t *)malloc(len * sizeof(int64_t));
    if (new_data == NULL && len > 0) {
        he_list_87ed8c84ed fail = {NULL, 0};
        return fail;
    }

    for (size_t i = 0; i < len; i++) {
        new_data[i] = he_arg_0.data[i] + 1;
    }

    he_list_87ed8c84ed result;
    result.data = new_data;
    result.length = len;
    return result;
}