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



// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
//  Return a string containing space-delimited numbers starting from 0 upto n inclusive.
// >>> string_sequence(0)
// '0'
// >>> string_sequence(5)
// '0 1 2 3 4 5'
// he_arg_0: Python parameter n (int)
char * he_HumanEval_15_string_sequence(int64_t he_arg_0) {
    if (he_arg_0 < 0) {
        char *empty = (char *)malloc(1);
        if (empty) *empty = '\0';
        return empty;
    }

    size_t total_len = 0;
    for (int64_t i = 0; i <= he_arg_0; ++i) {
        if (i == 0) {
            total_len += 1;
        } else {
            int64_t temp = i;
            while (temp > 0) {
                total_len++;
                temp /= 10;
            }
        }
        if (i < he_arg_0) {
            total_len += 1; // space
        }
    }

    char *res = (char *)malloc(total_len + 1);
    if (!res) return NULL;

    char *p = res;
    for (int64_t i = 0; i <= he_arg_0; ++i) {
        if (i == 0) {
            *p++ = '0';
        } else {
            char buf[25];
            int len = 0;
            int64_t temp = i;
            while (temp > 0) {
                buf[len++] = (char)((temp % 10) + '0');
                temp /= 10;
            }
            for (int j = len - 1; j >= 0; --j) {
                *p++ = buf[j];
            }
        }
        if (i < he_arg_0) {
            *p++ = ' ';
        }
    }
    *p = '\0';

    return res;
}