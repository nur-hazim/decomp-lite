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
// Circular shift the digits of the integer x, shift the digits right by shift
// and return the result as a string.
// If shift > number of digits, return digits reversed.
// >>> circular_shift(12, 1)
// "21"
// >>> circular_shift(12, 2)
// "12"
// he_arg_0: Python parameter x (int)
// he_arg_1: Python parameter shift (int)
char * he_HumanEval_65_circular_shift(int64_t he_arg_0, int64_t he_arg_1) {
    uint64_t val = (he_arg_0 < 0) ? (uint64_t)-(he_arg_0) : (uint64_t)he_arg_0;
    char buf[32];
    int len = 0;

    if (val == 0) {
        buf[len++] = '0';
    } else {
        while (val > 0) {
            buf[len++] = (val % 10) + '0';
            val /= 10;
        }
        for (int i = 0; i < len / 2; i++) {
            char tmp = buf[i];
            buf[i] = buf[len - 1 - i];
            buf[len - 1 - i] = tmp;
        }
    }

    char *s = malloc(len + 1);
    for (int i = 0; i < len; i++) s[i] = buf[i];
    s[len] = '\0';

    char *res = malloc(len + 1);
    if (he_arg_1 > len) {
        for (int i = 0; i < len; i++) {
            res[i] = s[len - 1 - i];
        }
        res[len] = '\0';
    } else {
        int k = (int)(he_arg_1 % len);
        for (int i = 0; i < k; i++) {
            res[i] = s[len - k + i];
        }
        for (int i = 0; i < len - k; i++) {
            res[k + i] = s[i];
        }
        res[len] = '\0';
    }

    free(s);
    return res;
}