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
//  Given array of numbers (of at least two elements), apply a linear transform to that array,
// such that the smallest number will become 0 and the largest will become 1
// >>> rescale_to_unit([1.0, 2.0, 3.0, 4.0, 5.0])
// [0.0, 0.25, 0.5, 0.75, 1.0]
// he_arg_0: Python parameter numbers (List[float])
he_list_9ecf55af63 he_HumanEval_21_rescale_to_unit(he_list_9ecf55af63 he_arg_0) {
    size_t n = he_arg_0.length;
    if (n == 0) {
        he_list_9ecf55af63 res = {NULL, 0};
        return res;
    }

    double min_val = he_arg_0.data[0];
    double max_val = he_arg_0.data[0];

    for (size_t i = 1; i < n; ++i) {
        if (he_arg_0.data[i] < min_val) min_val = he_arg_0.data[i];
        if (he_arg_0.data[i] > max_val) max_val = he_arg_0.data[i];
    }

    double range = max_val - min_val;
    double *res_data = (double *)malloc(n * sizeof(double));
    if (!res_data) {
        he_list_9ecf55af63 res = {NULL, 0};
        return res;
    }

    for (size_t i = 0; i < n; ++i) {
        if (range == 0.0) {
            res_data[i] = 0.0;
        } else {
            res_data[i] = (he_arg_0.data[i] - min_val) / range;
        }
    }

    he_list_9ecf55af63 result = {res_data, n};
    return result;
}