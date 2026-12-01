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

/**
 * Finds the strongest extension based on (Uppercase Count - Lowercase Count).
 * Returns a heap-allocated string in the format "ClassName.StrongestExtensionName".
 * Tie-break: The first occurrence in the extensions array is chosen.
 */
char * he_HumanEval_153_Strongest_Extension(char * he_arg_0, he_list_1ea63e70ae he_arg_1) {
    if (he_arg_0 == NULL || he_arg_1.length == 0 || he_arg_1.data == NULL) {
        return NULL;
    }

    char *best_ext = NULL;
    int max_strength = 0;
    bool first = true;

    for (size_t i = 0; i < he_arg_1.length; ++i) {
        char *current_ext = he_arg_1.data[i];
        if (current_ext == NULL) continue;

        int cap = 0;
        int sm = 0;
        for (size_t j = 0; current_ext[j] != '\0'; ++j) {
            if (current_ext[j] >= 'A' && current_ext[j] <= 'Z') {
                cap++;
            } else if (current_ext[j] >= 'a' && current_ext[j] <= 'z') {
                sm++;
            }
        }

        int strength = cap - sm;

        /* Tie-break: choose the one that comes first in the array. 
           Therefore, we only update if strength is strictly greater than max_strength. */
        if (first || strength > max_strength) {
            max_strength = strength;
            best_ext = current_ext;
            first = false;
        }
    }

    if (best_ext == NULL) {
        return NULL;
    }

    size_t len0 = strlen(he_arg_0);
    size_t len1 = strlen(best_ext);
    
    /* Allocate memory for ClassName + '.' + ExtensionName + '\0' */
    char *result = (char *)malloc(len0 + len1 + 2);
    if (!result) {
        return NULL;
    }

    /* Construct the final string */
    memcpy(result, he_arg_0, len0);
    result[len0] = '.';
    memcpy(result + len0 + 1, best_ext, len1);
    result[len0 + len1 + 1] = '\0';

    return result;
}
