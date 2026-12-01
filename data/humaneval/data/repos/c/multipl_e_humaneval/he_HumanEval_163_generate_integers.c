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
// Given two positive integers a and b, return the even digits between a
// and b, in ascending order.
// For example:
// >>> generate_integers(2, 8) 
// [2, 4, 6, 8]
// >>> generate_integers(8, 2) 
// [2, 4, 6, 8]
// >>> generate_integers(10, 14) 
// []
// he_arg_0: Python parameter a (int)
// he_arg_1: Python parameter b (int)
he_list_87ed8c84ed he_HumanEval_163_generate_integers(int64_t he_arg_0, int64_t he_arg_1) {
    int64_t start = (he_arg_0 < he_arg_1) ? he_arg_0 : he_arg_1;
    int64_t end = (he_arg_0 > he_arg_1) ? he_arg_0 : he_arg_1;

    int64_t even_digits[] = {0, 2, 4, 6, 8};
    size_t count = 0;

    for (int i = 0; i < 5; i++) {
        if (even_digits[i] >= start && even_digits[i] <= end) {
            count++;
        }
    }

    if (count == 0) {
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }

    int64_t *data = (int64_t *)malloc(count * sizeof(int64_t));
    if (!data) {
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }

    size_t idx = 0;
    for (int i = 0; i < 5; i++) {
        if (even_digits[i] >= start && even_digits[i] <= end) {
            data[idx++] = even_digits[i];
        }
    }

    he_list_87ed8c84ed res = {data, count};
    return res;
}