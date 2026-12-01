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
// This function takes two positive numbers x and y and returns the
// biggest even integer number that is in the range [x, y] inclusive. If 
// there's no such number, then the function should return -1.
// For example:
// >>> choose_num(12, 15)
// 14
// >>> choose_num(13, 12)
// -1
// he_arg_0: Python parameter x (int)
// he_arg_1: Python parameter y (int)
int64_t he_HumanEval_102_choose_num(int64_t he_arg_0, int64_t he_arg_1) {
    if (he_arg_0 > he_arg_1) {
        return -1;
    }
    if (he_arg_1 % 2 == 0) {
        return he_arg_1;
    } else {
        if (he_arg_1 - 1 >= he_arg_0) {
            return he_arg_1 - 1;
        } else {
            return -1;
        }
    }
}