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

typedef struct { char * *data; size_t length; } he_list_1ea63e70ae;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
//  Concatenate array of strings into a single string
// >>> concatenate([])
// ''
// >>> concatenate(['a', 'b', 'c'])
// 'abc'
// he_arg_0: Python parameter strings (List[str])
char * he_HumanEval_28_concatenate(he_list_1ea63e70ae he_arg_0) {
    size_t total_len = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        if (he_arg_0.data[i]) {
            total_len += strlen(he_arg_0.data[i]);
        }
    }

    char *result = (char *)malloc(total_len + 1);
    if (!result) return NULL;

    char *current_ptr = result;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        if (he_arg_0.data[i]) {
            size_t len = strlen(he_arg_0.data[i]);
            memcpy(current_ptr, he_arg_0.data[i], len);
            current_ptr += len;
        }
    }
    *current_ptr = '\0';

    return result;
}