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
typedef struct { char * *data; size_t length; } he_list_1ea63e70ae;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// Given an array of integers, sort the integers that are between 1 and 9 inclusive,
// reverse the resulting array, and then replace each digit by its corresponding name from
// "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine".
// For example:
// >>> by_length([2, 1, 1, 4, 5, 8, 2, 3])   
// ["Eight", "Five", "Four", "Three", "Two", "Two", "One", "One"]
//   If the array is empty, return an empty array:
// >>> by_length([])
// []
//   If the array has any strange number ignore it:
// >>> by_length([1, -1 , 55]) 
// ['One']
// he_arg_0: Python parameter arr (List[int])
he_list_1ea63e70ae he_HumanEval_105_by_length(he_list_87ed8c84ed he_arg_0) {
    size_t count = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        if (he_arg_0.data[i] >= 1 && he_arg_0.data[i] <= 9) {
            count++;
        }
    }

    if (count == 0) {
        he_list_1ea63e70ae res = {NULL, 0};
        return res;
    }

    int64_t *filtered = malloc(count * sizeof(int64_t));
    size_t idx = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        if (he_arg_0.data[i] >= 1 && he_arg_0.data[i] <= 9) {
            filtered[idx++] = he_arg_0.data[i];
        }
    }

    // Sort ascending using selection sort to avoid external comparator function
    for (size_t i = 0; i < count - 1; ++i) {
        size_t min_idx = i;
        for (size_t j = i + 1; j < count; ++j) {
            if (filtered[j] < filtered[min_idx]) {
                min_idx = j;
            }
        }
        int64_t temp = filtered[min_idx];
        filtered[min_idx] = filtered[i];
        filtered[i] = temp;
    }

    // Reverse the sorted array
    for (size_t i = 0; i < count / 2; ++i) {
        int64_t temp = filtered[i];
        filtered[i] = filtered[count - 1 - i];
        filtered[count - 1 - i] = temp;
    }

    const char *names[] = {"", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine"};
    char **res_data = malloc(count * sizeof(char*));
    for (size_t i = 0; i < count; ++i) {
        // Using static literals as they survive the call and are read-only.
        res_data[i] = (char *)names[filtered[i]];
    }

    free(filtered);

    he_list_1ea63e70ae result = {res_data, count};
    return result;
}