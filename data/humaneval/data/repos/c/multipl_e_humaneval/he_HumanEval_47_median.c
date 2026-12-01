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
// Return median of elements in the array l.
// >>> median([3, 1, 2, 4, 5])
// 3
// >>> median([-10, 4, 6, 1000, 10, 20])
// 15.0
// he_arg_0: Python parameter l (List[int])
double he_HumanEval_47_median(he_list_87ed8c84ed he_arg_0) {
    size_t n = he_arg_0.length;
    if (n == 0) return 0.0;

    int64_t *sorted = malloc(n * sizeof(int64_t));
    if (!sorted) return 0.0;
    memcpy(sorted, he_arg_0.data, n * sizeof(int64_t));

    for (size_t i = 1; i < n; i++) {
        int64_t key = sorted[i];
        long long j = (long long)i - 1;
        while (j >= 0 && sorted[j] > key) {
            sorted[j + 1] = sorted[j];
            j--;
        }
        sorted[j + 1] = key;
    }

    double result;
    if (n % 2 != 0) {
        result = (double)sorted[n / 2];
    } else {
        result = ((double)sorted[n / 2 - 1] + (double)sorted[n / 2]) / 2.0;
    }

    free(sorted);
    return result;
}