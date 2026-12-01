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

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// Given an array of positive integers x. return a sorted array of all 
// elements that hasn't any even digit.
// Note: Returned array should be sorted in increasing order.
// For example:
// >>> unique_digits([15, 33, 1422, 1])
// [1, 15, 33]
// >>> unique_digits([152, 323, 1422, 10])
// []
// he_arg_0: Python parameter x (List[int])
he_list_87ed8c84ed he_HumanEval_104_unique_digits(he_list_87ed8c84ed he_arg_0) {
    size_t n = he_arg_0.length;
    if (n == 0) {
        return (he_list_87ed8c84ed){NULL, 0};
    }

    int64_t *temp = malloc(n * sizeof(int64_t));
    if (!temp) return (he_list_87ed8c84ed){NULL, 0};

    size_t count = 0;
    for (size_t i = 0; i < n; ++i) {
        int64_t val = he_arg_0.data[i];
        bool has_even = false;
        int64_t v = val;
        
        if (v == 0) {
            has_even = true;
        } else {
            while (v > 0) {
                if ((v % 10) % 2 == 0) {
                    has_even = true;
                    break;
                }
                v /= 10;
            }
        }

        if (!has_even) {
            temp[count++] = val;
        }
    }

    // Sort the filtered elements using Insertion Sort
    for (size_t i = 1; i < count; i++) {
        int64_t key = temp[i];
        int64_t j = (int64_t)i - 1;
        while (j >= 0 && temp[j] > key) {
            temp[j + 1] = temp[j];
            j--;
        }
        temp[j + 1] = key;
    }

    int64_t *result_data = NULL;
    if (count > 0) {
        result_data = malloc(count * sizeof(int64_t));
        if (result_data) {
            memcpy(result_data, temp, count * sizeof(int64_t));
        } else {
            free(temp);
            return (he_list_87ed8c84ed){NULL, 0};
        }
    }

    free(temp);
    return (he_list_87ed8c84ed){result_data, count};
}