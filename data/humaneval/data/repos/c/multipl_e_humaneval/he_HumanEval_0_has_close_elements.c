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

typedef struct { double *data; size_t length; } he_list_9ecf55af63;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
//  Check if in given array of numbers, are any two numbers closer to each other than
// given threshold.
// >>> has_close_elements([1.0, 2.0, 3.0], 0.5)
// False
// >>> has_close_elements([1.0, 2.8, 3.0, 4.0, 5.0, 2.0], 0.3)
// True
// he_arg_0: Python parameter numbers (List[float])
// he_arg_1: Python parameter threshold (float)
bool he_HumanEval_0_has_close_elements(he_list_9ecf55af63 he_arg_0, double he_arg_1) {
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        for (size_t j = i + 1; j < he_arg_0.length; ++j) {
            if (fabs(he_arg_0.data[i] - he_arg_0.data[j]) < he_arg_1) {
                return true;
            }
        }
    }
    return false;
}