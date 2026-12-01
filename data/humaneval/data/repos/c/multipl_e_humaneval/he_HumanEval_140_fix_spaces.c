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
// Given a string text, replace all spaces in it with underscores, 
// and if a string has more than 2 consecutive spaces, 
// then replace all consecutive spaces with - 
// >>> fix_spaces("Example")
// "Example"
// >>> fix_spaces("Example 1")
// "Example_1"
// >>> fix_spaces(" Example 2")
// "_Example_2"
// >>> fix_spaces(" Example   3")
// "_Example-3"
// he_arg_0: Python parameter text (str)
char * he_HumanEval_140_fix_spaces(char * he_arg_0) {
    if (he_arg_0 == NULL) return NULL;

    size_t len = strlen(he_arg_0);
    char *result = (char *)malloc(len + 1);
    if (result == NULL) return NULL;

    size_t i = 0; // index for input string
    size_t j = 0; // index for result string

    while (i < len) {
        if (he_arg_0[i] == ' ') {
            size_t count = 0;
            while (i < len && he_arg_0[i] == ' ') {
                count++;
                i++;
            }

            if (count >= 3) {
                result[j++] = '-';
            } else {
                for (size_t k = 0; k < count; k++) {
                    result[j++] = '_';
                }
            }
        } else {
            result[j++] = he_arg_0[i++];
        }
    }

    result[j] = '\0';
    return result;
}