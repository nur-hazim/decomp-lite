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
//  Out of array of strings, return the longest one. Return the first one in case of multiple
// strings of the same length. Return NULL in case the input array is empty.
// >>> longest([])
// None
// >>> longest(['a', 'b', 'c'])
// 'a'
// >>> longest(['a', 'bb', 'ccc'])
// 'ccc'
// he_arg_0: Python parameter strings (List[str])
he_value he_HumanEval_12_longest(he_list_1ea63e70ae he_arg_0) {
    if (he_arg_0.length == 0) {
        he_value res;
        res.tag = 0;
        return res;
    }

    char *longest_str = he_arg_0.data[0];
    size_t max_len = strlen(longest_str);

    for (size_t i = 1; i < he_arg_0.length; ++i) {
        size_t current_len = strlen(he_arg_0.data[i]);
        if (current_len > max_len) {
            max_len = current_len;
            longest_str = he_arg_0.data[i];
        }
    }

    he_value res;
    res.tag = 4;
    res.length = max_len;
    res.string = (char *)malloc(max_len + 1);
    if (res.string) {
        memcpy(res.string, longest_str, max_len + 1);
    }

    return res;
}