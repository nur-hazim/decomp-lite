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
//  xs represent coefficients of a polynomial.
// xs[0] + xs[1] * x + xs[2] * x^2 + ....
//  Return derivative of this polynomial in the same form.
// >>> derivative([3, 1, 2, 4, 5])
// [1, 4, 12, 20]
// >>> derivative([1, 2, 3])
// [2, 6]
// he_arg_0: Python parameter xs (List[int])
he_list_87ed8c84ed he_HumanEval_62_derivative(he_list_87ed8c84ed he_arg_0) {
    size_t n = he_arg_0.length;
    if (n <= 1) {
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }

    int64_t *res_data = (int64_t *)malloc((n - 1) * sizeof(int64_t));
    if (!res_data) {
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }

    for (size_t i = 1; i < n; ++i) {
        res_data[i - 1] = (int64_t)i * he_arg_0.data[i];
    }

    he_list_87ed8c84ed res = {res_data, n - 1};
    return res;
}