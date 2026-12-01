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
typedef struct { int64_t item0; int64_t item1; } he_tuple_7121a97080;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
//  For a given array of integers, return a struct consisting of a sum and a product of all the integers in an array.
// Empty sum should be equal to 0 and empty product should be equal to 1.
// >>> sum_product([])
// (0, 1)
// >>> sum_product([1, 2, 3, 4])
// (10, 24)
// he_arg_0: Python parameter numbers (List[int])
he_tuple_7121a97080 he_HumanEval_8_sum_product(he_list_87ed8c84ed he_arg_0) {
    int64_t sum = 0;
    int64_t product = 1;

    for (size_t i = 0; i < he_arg_0.length; ++i) {
        sum += he_arg_0.data[i];
        product *= he_arg_0.data[i];
    }

    he_tuple_7121a97080 result;
    result.item0 = sum;
    result.item1 = product;
    return result;
}