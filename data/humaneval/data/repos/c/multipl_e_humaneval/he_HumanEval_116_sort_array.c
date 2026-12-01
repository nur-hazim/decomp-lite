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

/* Helper function to count set bits (popcount) for a 64-bit unsigned integer. */
static int count_set_bits(uint64_t n) {
    int count = 0;
    while (n > 0) {
        n &= (n - 1);
        count++;
    }
    return count;
}

/* Helper to get the absolute value of an int64_t as a uint64_t. */
static uint64_t abs_val(int64_t n) {
    if (n < 0) {
        /* Handle INT64_MIN by casting to unsigned before negation */
        return (uint64_t)-(n + 1) + 1;
    }
    return (uint64_t)n;
}

/* Comparator for qsort: sorts by popcount of absolute value ascending, then by decimal value ascending. */
static int compare_ints(const void *a, const void *b) {
    int64_t val_a = *(const int64_t *)a;
    int64_t val_b = *(const int64_t *)b;

    uint64_t abs_a = abs_val(val_a);
    uint64_t abs_b = abs_val(val_b);

    int pop_a = count_set_bits(abs_a);
    int pop_b = count_set_bits(abs_b);

    if (pop_a != pop_b) {
        return pop_a - pop_b;
    }
    if (val_a < val_b) return -1;
    if (val_a > val_b) return 1;
    return 0;
}

/* he_arg_0: Python parameter arr (List[int]) */
he_list_87ed8c84ed he_HumanEval_116_sort_array(he_list_87ed8c84ed he_arg_0) {
    if (he_arg_0.length == 0 || he_arg_0.data == NULL) {
        he_list_87ed8c84ed result = {NULL, 0};
        return result;
    }

    /* Allocate new memory for the result to avoid modifying borrowed input storage */
    int64_t *sorted_data = (int64_t *)malloc(he_arg_0.length * sizeof(int64_t));
    if (!sorted_data) {
        he_list_87ed8c84ed error_res = {NULL, 0};
        return error_res;
    }

    /* Copy input data to the heap-allocated buffer */
    memcpy(sorted_data, he_arg_0.data, he_arg_0.length * sizeof(int64_t));

    /* Sort using the defined criteria: popcount of absolute value, then decimal value */
    qsort(sorted_data, he_arg_0.length, sizeof(int64_t), compare_ints);

    he_list_87ed8c84ed result;
    result.data = sorted_data;
    result.length = he_arg_0.length;
    return result;
}
