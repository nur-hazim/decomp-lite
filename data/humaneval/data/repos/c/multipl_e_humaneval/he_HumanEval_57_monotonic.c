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
// Return true is array elements are monotonically increasing or decreasing.
// >>> monotonic([1, 2, 4, 20])
// True
// >>> monotonic([1, 20, 4, 10])
// False
// >>> monotonic([4, 1, 0, -10])
// True
// he_arg_0: Python parameter l (List[int])
bool he_HumanEval_57_monotonic(he_list_87ed8c84ed he_arg_0) {
    if (he_arg_0.length <= 1) {
        return true;
    }

    bool increasing = true;
    bool decreasing = true;

    for (size_t i = 0; i < he_arg_0.length - 1; i++) {
        if (he_arg_0.data[i] > he_arg_0.data[i + 1]) {
            increasing = false;
        }
        if (he_arg_0.data[i] < he_arg_0.data[i + 1]) {
            decreasing = false;
        }
        if (!increasing && !decreasing) {
            return false;
        }
    }

    return increasing || decreasing;
}