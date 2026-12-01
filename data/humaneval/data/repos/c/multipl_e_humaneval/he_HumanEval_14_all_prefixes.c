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
//  Return array of all prefixes from shortest to longest of the input string
// >>> all_prefixes('abc')
// ['a', 'ab', 'abc']
// he_arg_0: Python parameter string (str)
he_list_1ea63e70ae he_HumanEval_14_all_prefixes(char * he_arg_0) {
    if (he_arg_0 == NULL) {
        return (he_list_1ea63e70ae){NULL, 0};
    }

    size_t len = strlen(he_arg_0);
    if (len == 0) {
        return (he_list_1ea63e70ae){NULL, 0};
    }

    char **data = (char **)malloc(len * sizeof(char *));
    if (data == NULL) return (he_list_1ea63e70ae){NULL, 0};

    for (size_t i = 1; i <= len; ++i) {
        char *prefix = (char *)malloc(i + 1);
        if (prefix == NULL) {
            // In a real scenario we would handle allocation failure by freeing previous ones.
            return (he_list_1ea63e70ae){NULL, 0};
        }
        memcpy(prefix, he_arg_0, i);
        prefix[i] = '\0';
        data[i - 1] = prefix;
    }

    he_list_1ea63e70ae result = {data, len};
    return result;
}