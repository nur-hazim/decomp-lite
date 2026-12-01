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

typedef struct {
    int64_t val;
    int64_t sum;
    int sign;
    size_t idx;
} Element;

static int64_t calculate_digit_sum(int64_t n) {
    uint64_t uval = (n < 0) ? (uint64_t)-(n + 1) + 1 : (uint64_t)n;
    uint64_t leading = uval;
    while (leading >= 10) leading /= 10;
    int64_t s = 0;
    while (uval > 0) {
        s += (int64_t)(uval % 10);
        uval /= 10;
    }
    return n < 0 ? s - 2 * (int64_t)leading : s;
}

static int compare_elements(const void *a, const void *b) {
    const Element *ea = (const Element *)a;
    const Element *eb = (const Element *)b;
    if (ea->sum != eb->sum) {
        return (ea->sum < eb->sum) ? -1 : 1;
    }
    if (ea->idx < eb->idx) return -1;
    if (ea->idx > eb->idx) return 1;
    return 0;
}

he_list_87ed8c84ed he_HumanEval_145_order_by_points(he_list_87ed8c84ed he_arg_0) {
    if (he_arg_0.length == 0) {
        he_list_87ed8c84ed result = {NULL, 0};
        return result;
    }

    Element *elements = (Element *)malloc(he_arg_0.length * sizeof(Element));
    if (!elements) {
        he_list_87ed8c84ed fail = {NULL, 0};
        return fail;
    }

    for (size_t i = 0; i < he_arg_0.length; ++i) {
        int64_t n = he_arg_0.data[i];
        elements[i].val = n;
        elements[i].idx = i;
        if (n >= 0) {
            elements[i].sum = calculate_digit_sum(n);
            elements[i].sign = 1;
        } else {
            /* Only the first decimal digit is negated */
            elements[i].sum = calculate_digit_sum(n);
            elements[i].sign = -1;
        }
    }

    qsort(elements, he_arg_0.length, sizeof(Element), compare_elements);

    int64_t *sorted_data = (int64_t *)malloc(he_arg_0.length * sizeof(int64_t));
    if (!sorted_data) {
        free(elements);
        he_list_87ed8c84ed fail = {NULL, 0};
        return fail;
    }

    for (size_t i = 0; i < he_arg_0.length; ++i) {
        sorted_data[i] = elements[i].val;
    }

    free(elements);

    he_list_87ed8c84ed result;
    result.data = sorted_data;
    result.length = he_arg_0.length;
    return result;
}
