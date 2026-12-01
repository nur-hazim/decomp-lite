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
//  For a given array of input numbers, calculate Mean Absolute Deviation
// around the mean of this dataset.
// Mean Absolute Deviation is the average absolute difference between each
// element and a centerpoint (mean in this case):
// MAD = average | x - x_mean |
// >>> mean_absolute_deviation([1.0, 2.0, 3.0, 4.0])
// 1.0
// he_arg_0: Python parameter numbers (List[float])
double he_HumanEval_4_mean_absolute_deviation(he_list_9ecf55af63 he_arg_0) {
    if (he_arg_0.length == 0) {
        return 0.0;
    }

    double sum = 0.0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        sum += he_arg_0.data[i];
    }
    double mean = sum / (double)he_arg_0.length;

    double abs_diff_sum = 0.0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        abs_diff_sum += fabs(he_arg_0.data[i] - mean);
    }

    return abs_diff_sum / (double)he_arg_0.length;
}