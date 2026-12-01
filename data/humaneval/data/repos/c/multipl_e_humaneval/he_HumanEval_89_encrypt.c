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
// Create a function encrypt that takes a string as an argument and
// returns a string encrypted with the alphabet being rotated. 
// The alphabet should be rotated in a manner such that the letters 
// shift down by two multiplied to two places.
// For example:
// >>> encrypt('hi')
// 'lm'
// >>> encrypt('asdfghjkl')
// 'ewhjklnop'
// >>> encrypt('gf')
// 'kj'
// >>> encrypt('et')
// 'ix'
// he_arg_0: Python parameter s (str)
char * he_HumanEval_89_encrypt(char * he_arg_0) {
    if (he_arg_0 == NULL) return NULL;

    size_t len = strlen(he_arg_0);
    char *result = (char *)malloc(len + 1);
    if (result == NULL) return NULL;

    int shift = 2 * 2;

    for (size_t i = 0; i < len; i++) {
        char c = he_arg_0[i];
        if (c >= 'a' && c <= 'z') {
            result[i] = (char)(((c - 'a' + shift) % 26) + 'a');
        } else if (c >= 'A' && c <= 'Z') {
            result[i] = (char)(((c - 'A' + shift) % 26) + 'A');
        } else {
            result[i] = c;
        }
    }

    result[len] = '\0';
    return result;
}