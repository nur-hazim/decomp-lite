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
// Return the number of times the digit 7 appears in integers less than n which are divisible by 11 or 13.
// >>> fizz_buzz(50)
// 0
// >>> fizz_buzz(78)
// 2
// >>> fizz_buzz(79)
// 3
// he_arg_0: Python parameter n (int)
int64_t he_HumanEval_36_fizz_buzz(int64_t he_arg_0) {
    int64_t total_sevens = 0;
    for (int64_t i = 0; i < he_arg_0; ++i) {
        if (i % 11 == 0 || i % 13 == 0) {
            int64_t temp = i;
            while (temp > 0) {
                if (temp % 10 == 7) {
                    total_sevens++;
                }
                temp /= 10;
            }
        }
    }
    return total_sevens;
}