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
// Change numerical base of input number x to base.
// return string representation after the conversion.
// base numbers are less than 10.
// >>> change_base(8, 3)
// '22'
// >>> change_base(8, 2)
// '1000'
// >>> change_base(7, 2)
// '111'
// he_arg_0: Python parameter x (int)
// he_arg_1: Python parameter base (int)
char * he_HumanEval_44_change_base(int64_t he_arg_0, int64_t he_arg_1) {
    if (he_arg_0 == 0) {
        char *res = malloc(2);
        if (res) strcpy(res, "0");
        return res;
    }

    char buf[128];
    int i = 0;
    uint64_t ux = (he_arg_0 < 0) ? -(uint64_t)he_arg_0 : (uint64_t)he_arg_0;
    int64_t base = he_arg_1;

    while (ux > 0) {
        buf[i++] = (char)((ux % base) + '0');
        ux /= base;
    }

    if (he_arg_0 < 0) {
        buf[i++] = '-';
    }
    buf[i] = '\0';

    char *res = malloc(i + 1);
    if (!res) return NULL;

    for (int j = 0; j < i; j++) {
        res[j] = buf[i - 1 - j];
    }
    res[i] = '\0';

    return res;
}