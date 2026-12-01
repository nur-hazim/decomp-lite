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
// Given a string s, count the number of uppercase vowels in even indices.
// For example:
// >>> count_upper('aBCdEf')
// 1
// >>> count_upper('abcdefg')
// 0
// >>> count_upper('dBBE')
// 0
// he_arg_0: Python parameter s (str)
int64_t he_HumanEval_98_count_upper(char * he_arg_0) {
    int64_t count = 0;
    if (he_arg_0 == NULL) return 0;

    size_t length = strlen(he_arg_0);
    for (size_t i = 0; i < length; i += 2) {
        char c = he_arg_0[i];
        if (c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            count++;
        }
    }
    return count;
}