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
// You are given two positive integers n and m, and your task is to compute the
// average of the integers from n through m (including n and m). 
// Round the answer to the nearest integer and convert that to binary.
// If n is greater than m, return -1.
// Example:
// >>> rounded_avg(1, 5)
// "0b11"
// >>> rounded_avg(7, 5)
// -1
// >>> rounded_avg(10, 20)
// "0b1111"
// >>> rounded_avg(20, 33)
// "0b11010"
// he_arg_0: Python parameter n (int)
// he_arg_1: Python parameter m (int)
he_value he_HumanEval_103_rounded_avg(int64_t he_arg_0, int64_t he_arg_1) {
    if (he_arg_0 > he_arg_1) {
        he_value res;
        res.tag = 2;
        res.integer = -1;
        return res;
    }

    int64_t sum = he_arg_0 + he_arg_1;
    int64_t rounded;
    if (sum % 2 == 0) {
        rounded = sum / 2;
    } else {
        int64_t low = sum / 2;
        rounded = (low % 2 == 0) ? low : low + 1;
    }

    char bin_buf[128];
    int len = 0;
    if (rounded == 0) {
        bin_buf[len++] = '0';
    } else {
        int64_t temp = rounded;
        while (temp > 0) {
            bin_buf[len++] = (temp % 2) + '0';
            temp /= 2;
        }
    }

    char *final_str = (char *)malloc(len + 3);
    final_str[0] = '0';
    final_str[1] = 'b';
    for (int i = 0; i < len; i++) {
        final_str[2 + i] = bin_buf[len - 1 - i];
    }
    final_str[2 + len] = '\0';

    he_value res;
    res.tag = 4;
    res.string = final_str;
    return res;
}