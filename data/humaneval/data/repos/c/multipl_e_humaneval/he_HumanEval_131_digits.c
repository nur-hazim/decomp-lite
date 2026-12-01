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
// Given a positive integer n, return the product of the odd digits.
// Return 0 if all digits are even.
// For example:
// >>> digits(1) 
// 1
// >>> digits(4) 
// 0
// >>> digits(235)
// 15
// he_arg_0: Python parameter n (int)
int64_t he_HumanEval_131_digits(int64_t he_arg_0) {
    int64_t product = 1;
    bool has_odd = false;
    int64_t n = he_arg_0;

    if (n == 0) return 0;

    while (n > 0) {
        int64_t digit = n % 10;
        if (digit % 2 != 0) {
            product *= digit;
            has_odd = true;
        }
        n /= 10;
    }

    return has_odd ? product : 0;
}