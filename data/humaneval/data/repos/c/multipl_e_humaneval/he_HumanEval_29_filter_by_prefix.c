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
//  Filter an input array of strings only for ones that start with a given prefix.
// >>> filter_by_prefix([], 'a')
// []
// >>> filter_by_prefix(['abc', 'bcd', 'cde', 'array'], 'a')
// ['abc', 'array']
// he_arg_0: Python parameter strings (List[str])
// he_arg_1: Python parameter prefix (str)
he_list_1ea63e70ae he_HumanEval_29_filter_by_prefix(he_list_1ea63e70ae he_arg_0, char * he_arg_1) {
    if (he_arg_1 == NULL) {
        return (he_list_1ea63e70ae){NULL, 0};
    }

    size_t prefix_len = strlen(he_arg_1);
    size_t match_count = 0;

    for (size_t i = 0; i < he_arg_0.length; ++i) {
        if (he_arg_0.data[i] != NULL && strncmp(he_arg_0.data[i], he_arg_1, prefix_len) == 0) {
            match_count++;
        }
    }

    char **result_data = NULL;
    if (match_count > 0) {
        result_data = (char **)malloc(match_count * sizeof(char *));
        if (result_data == NULL) {
            return (he_list_1ea63e70ae){NULL, 0};
        }

        size_t current_idx = 0;
        for (size_t i = 0; i < he_arg_0.length; ++i) {
            if (he_arg_0.data[i] != NULL && strncmp(he_arg_0.data[i], he_arg_1, prefix_len) == 0) {
                result_data[current_idx++] = he_arg_0.data[i];
            }
        }
    }

    return (he_list_1ea63e70ae){result_data, match_count};
}