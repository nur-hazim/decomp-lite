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
typedef struct { double item0; double item1; } he_tuple_f4e952fca0;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
//  From a supplied array of numbers (of length at least two) select and return two that are the closest to each
// other and return them in order (smaller number, larger number).
// >>> find_closest_elements([1.0, 2.0, 3.0, 4.0, 5.0, 2.2])
// (2.0, 2.2)
// >>> find_closest_elements([1.0, 2.0, 3.0, 4.0, 5.0, 2.0])
// (2.0, 2.0)
// he_arg_0: Python parameter numbers (List[float])
he_tuple_f4e952fca0 he_HumanEval_20_find_closest_elements(he_list_9ecf55af63 he_arg_0) {
    size_t n = he_arg_0.length;
    double v1 = 0, v2 = 0;
    double min_diff = -1.0;

    for (size_t i = 0; i < n; ++i) {
        for (size_t j = i + 1; j < n; ++j) {
            double a = he_arg_0.data[i];
            double b = he_arg_0.data[j];
            double diff = fabs(a - b);
            if (min_diff < 0 || diff < min_diff) {
                min_diff = diff;
                if (a < b) {
                    v1 = a;
                    v2 = b;
                } else {
                    v1 = b;
                    v2 = a;
                }
            }
        }
    }

    he_tuple_f4e952fca0 result = {v1, v2};
    return result;
}