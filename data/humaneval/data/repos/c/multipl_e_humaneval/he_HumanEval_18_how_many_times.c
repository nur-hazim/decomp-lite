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
//  Find how many times a given substring can be found in the original string. Count overlaping cases.
// >>> how_many_times('', 'a')
// 0
// >>> how_many_times('aaa', 'a')
// 3
// >>> how_many_times('aaaa', 'aa')
// 3
// he_arg_0: Python parameter string (str)
// he_arg_1: Python parameter substring (str)
int64_t he_HumanEval_18_how_many_times(char * he_arg_0, char * he_arg_1) {
    if (he_arg_0 == NULL || he_arg_1 == NULL) {
        return 0;
    }

    size_t len1 = strlen(he_arg_1);
    if (len1 == 0) {
        return 0;
    }

    int64_t count = 0;
    for (size_t i = 0; he_arg_0[i] != '\0'; i++) {
        if (strncmp(&he_arg_0[i], he_arg_1, len1) == 0) {
            count++;
        }
    }

    return count;
}