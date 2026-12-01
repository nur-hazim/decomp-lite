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
// Given an array of numbers, return the sum of squares of the numbers
// in the array that are odd. Ignore numbers that are negative or not integers.
// >>> double_the_difference([1, 3, 2, 0])
// 10
// >>> double_the_difference([-1, -2, 0])
// 0
// >>> double_the_difference([9, -2])
// 81
// >>> double_the_difference([0])
// 0  
// If the input array is empty, return 0.
// he_arg_0: Python parameter lst (List[float])
int64_t he_HumanEval_151_double_the_difference(he_list_9ecf55af63 he_arg_0) {
    int64_t sum = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        double val = he_arg_0.data[i];
        if (val >= 0 && val == (double)((int64_t)val)) {
            int64_t iv = (int64_t)val;
            if (iv % 2 != 0) {
                sum += iv * iv;
            }
        }
    }
    return sum;
}