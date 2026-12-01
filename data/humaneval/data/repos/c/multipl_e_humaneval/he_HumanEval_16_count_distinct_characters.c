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
//  Given a string, find out how many distinct characters (regardless of case) does it consist of
// >>> count_distinct_characters('xyzXYZ')
// 3
// >>> count_distinct_characters('Jerry')
// 4
// he_arg_0: Python parameter string (str)
int64_t he_HumanEval_16_count_distinct_characters(char * he_arg_0) {
    if (he_arg_0 == NULL) {
        return 0;
    }

    bool seen[256] = {false};
    int64_t distinct_count = 0;

    for (size_t i = 0; he_arg_0[i] != '\0'; i++) {
        unsigned char c = (unsigned char)he_arg_0[i];
        
        // Convert uppercase ASCII to lowercase
        if (c >= 'A' && c <= 'Z') {
            c += ('a' - 'A');
        }

        if (!seen[c]) {
            seen[c] = true;
            distinct_count++;
        }
    }

    return distinct_count;
}