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
// Return true if a given number is prime, and false otherwise.
// >>> is_prime(6)
// False
// >>> is_prime(101)
// True
// >>> is_prime(11)
// True
// >>> is_prime(13441)
// True
// >>> is_prime(61)
// True
// >>> is_prime(4)
// False
// >>> is_prime(1)
// False
// he_arg_0: Python parameter n (int)
bool he_HumanEval_31_is_prime(int64_t he_arg_0) {
    if (he_arg_0 <= 1) return false;
    if (he_arg_0 <= 3) return true;
    if (he_arg_0 % 2 == 0 || he_arg_0 % 3 == 0) return false;

    for (int64_t i = 5; i * i <= he_arg_0; i += 6) {
        if (he_arg_0 % i == 0 || he_arg_0 % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}