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

static int compare_strings(const void *a, const void *b) {
    const char *s1 = *(const char **)a;
    const char *s2 = *(const char **)b;
    if (s1 == NULL || s2 == NULL) return 0;
    size_t len1 = strlen(s1);
    size_t len2 = strlen(s2);
    if (len1 != len2) {
        return (len1 < len2) ? -1 : 1;
    }
    return strcmp(s1, s2);
}

he_list_1ea63e70ae he_HumanEval_149_sorted_list_sum(he_list_1ea63e70ae he_arg_0) {
    size_t n = he_arg_0.length;
    if (n == 0 || he_arg_0.data == NULL) {
        he_list_1ea63e70ae result = {NULL, 0};
        return result;
    }

    char **filtered = malloc(n * sizeof(char *));
    if (!filtered) {
        he_list_1ea63e70ae result = {NULL, 0};
        return result;
    }

    size_t filtered_len = 0;
    for (size_t i = 0; i < n; i++) {
        if (he_arg_0.data[i] != NULL) {
            if (strlen(he_arg_0.data[i]) % 2 == 0) {
                filtered[filtered_len++] = he_arg_0.data[i];
            }
        }
    }

    if (filtered_len > 0) {
        qsort(filtered, filtered_len, sizeof(char *), compare_strings);
    } else {
        free(filtered);
        filtered = NULL;
    }

    he_list_1ea63e70ae result;
    result.data = filtered;
    result.length = filtered_len;
    return result;
}