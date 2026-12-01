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

/* Comparison function for qsort to sort int64_t values in ascending order */
static int compare_int64(const void *a, const void *b) {
    int64_t arg1 = *(const int64_t *)a;
    int64_t arg2 = *(const int64_t *)b;
    if (arg1 < arg2) return -1;
    if (arg1 > arg2) return 1;
    return 0;
}

/**
 * Returns the greatest integer that is greater than zero, and has a frequency 
 * greater than or equal to the value of the integer itself.
 */
int64_t he_HumanEval_69_search(he_list_87ed8c84ed he_arg_0) {
    if (he_arg_0.length == 0 || he_arg_0.data == NULL) {
        return -1;
    }

    /* Copy the input array to avoid modifying borrowed storage */
    int64_t *copy = (int64_t *)malloc(he_arg_0.length * sizeof(int64_t));
    if (!copy) {
        return -1; 
    }
    memcpy(copy, he_arg_0.data, he_arg_0.length * sizeof(int64_t));

    /* Sort the array to easily count frequencies of each unique integer */
    qsort(copy, he_arg_0.length, sizeof(int64_t), compare_int64);

    int64_t max_val = -1;
    size_t i = 0;
    while (i < he_arg_0.length) {
        int64_t current_val = copy[i];
        size_t count = 0;
        
        /* Count frequency of the current value */
        while (i < he_arg_0.length && copy[i] == current_val) {
            count++;
            i++;
        }

        /* Check if integer is positive and its frequency is >= its value */
        if (current_val > 0 && (int64_t)count >= current_val) {
            if (current_val > max_val) {
                max_val = current_val;
            }
        }
    }

    free(copy);
    return max_val;
}
