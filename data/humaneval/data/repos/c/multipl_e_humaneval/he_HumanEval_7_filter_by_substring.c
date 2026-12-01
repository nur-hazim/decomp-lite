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
//  Filter an input array of strings only for ones that contain given substring
// >>> filter_by_substring([], 'a')
// []
// >>> filter_by_substring(['abc', 'bacd', 'cde', 'array'], 'a')
// ['abc', 'bacd', 'array']
// he_arg_0: Python parameter strings (List[str])
// he_arg_1: Python parameter substring (str)
he_list_1ea63e70ae he_HumanEval_7_filter_by_substring(he_list_1ea63e70ae he_arg_0, char * he_arg_1) {
    he_list_1ea63e70ae result;
    result.length = 0;
    result.data = NULL;

    if (he_arg_0.length == 0 || he_arg_1 == NULL) {
        return result;
    }

    char **matches = malloc(sizeof(char *) * he_arg_0.length);
    if (!matches) {
        return result;
    }

    size_t count = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        if (he_arg_0.data[i] != NULL && strstr(he_arg_0.data[i], he_arg_1) != NULL) {
            matches[count++] = he_arg_0.data[i];
        }
    }

    if (count == 0) {
        free(matches);
        result.data = NULL;
        result.length = 0;
    } else {
        result.data = matches;
        result.length = count;
    }

    return result;
}