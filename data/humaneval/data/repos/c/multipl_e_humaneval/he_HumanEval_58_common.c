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
// Return sorted unique common elements for two lists.
// >>> common([1, 4, 3, 34, 653, 2, 5], [5, 7, 1, 5, 9, 653, 121])
// [1, 5, 653]
// >>> common([5, 3, 2, 8], [3, 2])
// [2, 3]
// he_arg_0: Python parameter l1 (List[int])
// he_arg_1: Python parameter l2 (List[int])
he_list_87ed8c84ed he_HumanEval_58_common(he_list_87ed8c84ed he_arg_0, he_list_87ed8c84ed he_arg_1) {
    size_t n1 = he_arg_0.length;
    size_t n2 = he_arg_1.length;

    if (n1 == 0 || n2 == 0) {
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }

    int64_t *s1 = malloc(n1 * sizeof(int64_t));
    int64_t *s2 = malloc(n2 * sizeof(int64_t));
    if (!s1 || !s2) {
        free(s1); free(s2);
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }
    memcpy(s1, he_arg_0.data, n1 * sizeof(int64_t));
    memcpy(s2, he_arg_1.data, n2 * sizeof(int64_t));

    // Shell sort s1
    for (size_t gap = n1 / 2; gap > 0; gap /= 2) {
        for (size_t i = gap; i < n1; i++) {
            int64_t temp = s1[i];
            size_t j;
            for (j = i; j >= gap && s1[j - gap] > temp; j -= gap) {
                s1[j] = s1[j - gap];
            }
            s1[j] = temp;
        }
    }

    // Shell sort s2
    for (size_t gap = n2 / 2; gap > 0; gap /= 2) {
        for (size_t i = gap; i < n2; i++) {
            int64_t temp = s2[i];
            size_t j;
            for (j = i; j >= gap && s2[j - gap] > temp; j -= gap) {
                s2[j] = s2[j - gap];
            }
            s2[j] = temp;
        }
    }

    int64_t *temp_res = malloc((n1 < n2 ? n1 : n2) * sizeof(int64_t));
    if (!temp_res) {
        free(s1); free(s2);
        he_list_87ed8c84ed res = {NULL, 0};
        return res;
    }

    size_t res_len = 0;
    size_t i = 0, j = 0;
    while (i < n1 && j < n2) {
        if (s1[i] < s2[j]) {
            i++;
        } else if (s1[i] > s2[j]) {
            j++;
        } else {
            if (res_len == 0 || temp_res[res_len - 1] != s1[i]) {
                temp_res[res_len++] = s1[i];
            }
            i++;
            j++;
        }
    }

    int64_t *final_data = NULL;
    if (res_len > 0) {
        final_data = malloc(res_len * sizeof(int64_t));
        if (final_data) {
            memcpy(final_data, temp_res, res_len * sizeof(int64_t));
        }
    }

    free(s1);
    free(s2);
    free(temp_res);

    he_list_87ed8c84ed result = {final_data, res_len};
    return result;
}