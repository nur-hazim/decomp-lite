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
// Write a function that takes a string and returns true if the string
// length is a prime number or false otherwise
// Examples
// >>> prime_length('Hello')
// True
// >>> prime_length('abcdcba')
// True
// >>> prime_length('kittens')
// True
// >>> prime_length('orange')
// False
// he_arg_0: Python parameter string (str)
bool he_HumanEval_82_prime_length(char * he_arg_0) {
    if (he_arg_0 == NULL) return false;
    size_t len = strlen(he_arg_0);
    if (len < 2) return false;
    if (len == 2) return true;
    if (len % 2 == 0) return false;
    for (size_t i = 3; i * i <= len; i += 2) {
        if (len % i == 0) return false;
    }
    return true;
}