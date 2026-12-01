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
// "
// This function will take an array of integers. For all entries in the array, the function shall square the integer entry if its index is a
// multiple of 3 and will cube the integer entry if its index is a multiple of 4 and not a multiple of 3. The function will not
// change the entries in the array whose indexes are not a multiple of 3 or 4. The function shall then return the sum of all entries.
// Examples:
// >>> sum_squares([1,2,3])
// 6
// >>> sum_squares([])
// 0
// >>> sum_squares([-1,-5,2,-1,-5])
// -126
// he_arg_0: Python parameter lst (List[int])
int64_t he_HumanEval_142_sum_squares(he_list_87ed8c84ed he_arg_0) {
    int64_t total_sum = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        int64_t val = he_arg_0.data[i];
        if (i % 3 == 0) {
            val = val * val;
        } else if (i % 4 == 0) {
            val = val * val * val;
        }
        total_sum += val;
    }
    return total_sum;
}