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

typedef struct { int64_t *data; size_t length; } he_list_87ed8c84ed;
typedef struct { he_list_87ed8c84ed *data; size_t length; } he_list_06593891c3;
typedef struct { int64_t item0; int64_t item1; } he_tuple_7121a97080;
typedef struct { he_tuple_7121a97080 *data; size_t length; } he_list_a92fc6e7a1;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// You are given a 2 dimensional data, as a nested lists,
// which is similar to matrix, however, unlike matrices,
// each row may contain a different number of columns.
// Given lst, and integer x, find integers x in the array,
// and return array of tuples, [(x1, y1), (x2, y2) ...] such that
// each struct is a coordinate - (row, columns), starting with 0.
// Sort coordinates initially by rows in ascending order.
// Also, sort coordinates of the row by columns in descending order.
// Examples:
// >>> get_row([[1,2,3,4,5,6], [1,2,3,4,1,6], [1,2,3,4,5,1]], 1)
// [(0, 0), (1, 4), (1, 0), (2, 5), (2, 0)]
// >>> get_row([], 1)
// []
// >>> get_row([[], [1], [1, 2, 3]], 3)
// [(2, 2)]
// he_arg_0: Python parameter lst (List[List[int]])
// he_arg_1: Python parameter x (int)
he_list_a92fc6e7a1 he_HumanEval_87_get_row(he_list_06593891c3 he_arg_0, int64_t he_arg_1) {
    size_t count = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        he_list_87ed8c84ed row = he_arg_0.data[i];
        for (size_t j = 0; j < row.length; ++j) {
            if (row.data[j] == he_arg_1) {
                count++;
            }
        }
    }

    he_tuple_7121a97080 *results = NULL;
    if (count > 0) {
        results = (he_tuple_7121a97080 *)malloc(count * sizeof(he_tuple_7121a97080));
    }

    size_t current_idx = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        he_list_87ed8c84ed row = he_arg_0.data[i];
        // Iterate columns in descending order to satisfy sorting requirement
        for (int64_t j = (int64_t)row.length - 1; j >= 0; --j) {
            if (row.data[j] == he_arg_1) {
                results[current_idx].item0 = (int64_t)i;
                results[current_idx].item1 = (int64_t)j;
                current_idx++;
            }
        }
    }

    he_list_a92fc6e7a1 final_list;
    final_list.data = results;
    final_list.length = count;
    return final_list;
}