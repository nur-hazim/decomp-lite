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

typedef struct { char * *data; size_t length; } he_list_1ea63e70ae;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// Write a function that accepts two lists of strings and returns the array that has 
// total number of chars in the all strings of the array less than the other array.
// if the two lists have the same number of chars, return the first array.
// Examples
// >>> total_match([], [])
// []
// >>> total_match(['hi', 'admin'], ['hI', 'Hi'])
// ['hI', 'Hi']
// >>> total_match(['hi', 'admin'], ['hi', 'hi', 'admin', 'project'])
// ['hi', 'admin']
// >>> total_match(['hi', 'admin'], ['hI', 'hi', 'hi'])
// ['hI', 'hi', 'hi']
// >>> total_match(['4'], ['1', '2', '3', '4', '5'])
// ['4']
// he_arg_0: Python parameter lst1 (List[str])
// he_arg_1: Python parameter lst2 (List[str])
he_list_1ea63e70ae he_HumanEval_74_total_match(he_list_1ea63e70ae he_arg_0, he_list_1ea63e70ae he_arg_1) {
    size_t sum0 = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        if (he_arg_0.data[i] != NULL) {
            sum0 += strlen(he_arg_0.data[i]);
        }
    }

    size_t sum1 = 0;
    for (size_t i = 0; i < he_arg_1.length; ++i) {
        if (he_arg_1.data[i] != NULL) {
            sum1 += strlen(he_arg_1.data[i]);
        }
    }

    if (sum0 <= sum1) {
        return he_arg_0;
    } else {
        return he_arg_1;
    }
}