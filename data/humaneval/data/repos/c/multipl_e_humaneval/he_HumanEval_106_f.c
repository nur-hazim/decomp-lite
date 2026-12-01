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
//  Implement the function f that takes n as a parameter,
// and returns an array of size n, such that the value of the element at index i is the factorial of i if i is even
// or the sum of numbers from 1 to i otherwise.
// i starts from 1.
// the factorial of i is the multiplication of the numbers from 1 to i (1 * 2 * ... * i).
// Example:
// >>> f(5)
// [1, 2, 6, 24, 15]
// he_arg_0: Python parameter n (int)
he_list_87ed8c84ed he_HumanEval_106_f(int64_t he_arg_0) {
    if (he_arg_0 <= 0) {
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }

    he_list_87ed8c84ed result;
    result.length = (size_t)he_arg_0;
    result.data = (int64_t *)malloc(result.length * sizeof(int64_t));
    if (result.data == NULL) {
        result.length = 0;
        return result;
    }

    for (int64_t i = 1; i <= he_arg_0; i++) {
        if (i % 2 == 0) {
            // Factorial of i
            int64_t fact = 1;
            for (int64_t j = 1; j <= i; j++) {
                fact *= j;
            }
            result.data[i - 1] = fact;
        } else {
            // Sum from 1 to i: (i * (i + 1)) / 2
            int64_t sum = (i * (i + 1)) / 2;
            result.data[i - 1] = sum;
        }
    }

    return result;
}