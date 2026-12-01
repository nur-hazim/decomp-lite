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

typedef struct { he_value *data; size_t length; } he_list_f01eb8e12d;
typedef struct { int64_t *data; size_t length; } he_list_87ed8c84ed;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
//  Filter given array of any C values only for integers
// >>> filter_integers(['a', 3.14, 5])
// [5]
// >>> filter_integers([1, 2, 3, 'abc', {}, []])
// [1, 2, 3]
// he_arg_0: Python parameter values (List[Any])
he_list_87ed8c84ed he_HumanEval_22_filter_integers(he_list_f01eb8e12d he_arg_0) {
    size_t count = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        if (he_arg_0.data[i].tag == 2) {
            count++;
        }
    }

    int64_t *result_data = NULL;
    if (count > 0) {
        result_data = (int64_t *)malloc(count * sizeof(int64_t));
    }

    size_t index = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        if (he_arg_0.data[i].tag == 2) {
            result_data[index++] = he_arg_0.data[i].integer;
        }
    }

    he_list_87ed8c84ed result = {result_data, count};
    return result;
}