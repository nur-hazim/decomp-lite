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
//  For a given string, flip lowercase characters to uppercase and uppercase to lowercase.
// >>> flip_case('Hello')
// 'hELLO'
// he_arg_0: Python parameter string (str)
char * he_HumanEval_27_flip_case(char * he_arg_0) {
    if (he_arg_0 == NULL) return NULL;

    size_t len = strlen(he_arg_0);
    char *result = (char *)malloc(len + 1);
    if (result == NULL) return NULL;

    for (size_t i = 0; i < len; i++) {
        char c = he_arg_0[i];
        if (c >= 'a' && c <= 'z') {
            result[i] = c - ('a' - 'A');
        } else if (c >= 'A' && c <= 'Z') {
            result[i] = c + ('a' - 'A');
        } else {
            result[i] = c;
        }
    }
    result[len] = '\0';

    return result;
}