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
//  Input are two strings a and b consisting only of 1s and 0s.
// Perform binary XOR on these inputs and return result also as a string.
// >>> string_xor('010', '110')
// '100'
// he_arg_0: Python parameter a (str)
// he_arg_1: Python parameter b (str)
char * he_HumanEval_11_string_xor(char * he_arg_0, char * he_arg_1) {
    if (he_arg_0 == NULL || he_arg_1 == NULL) return NULL;

    size_t len0 = strlen(he_arg_0);
    size_t len1 = strlen(he_arg_1);
    size_t length = (len0 < len1) ? len0 : len1;

    char *result = (char *)malloc(length + 1);
    if (result == NULL) return NULL;

    for (size_t i = 0; i < length; i++) {
        result[i] = (he_arg_0[i] == he_arg_1[i]) ? '0' : '1';
    }
    result[length] = '\0';

    return result;
}