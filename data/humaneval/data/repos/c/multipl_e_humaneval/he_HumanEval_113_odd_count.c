#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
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
 * Given an array of strings, where each string consists of only digits, return an array.
 * Each element i of the output should be "the number of odd elements in the
 * string i of the input." where all the 'i' characters are replaced by the number
 * of odd digits in the i-th string of the input.
 */
he_list_1ea63e70ae he_HumanEval_113_odd_count(he_list_1ea63e70ae he_arg_0) {
    he_list_1ea63e70ae result;
    result.length = he_arg_0.length;

    if (result.length == 0) {
        result.data = NULL;
        return result;
    }

    result.data = (char **)malloc(sizeof(char *) * result.length);
    if (!result.data) return result;

    const char *template = "the number of odd elements in the string i of the input.";
    size_t template_len = strlen(template);

    for (size_t j = 0; j < he_arg_0.length; j++) {
        char *s = he_arg_0.data[j];
        int odd_count = 0;
        if (s) {
            for (size_t k = 0; s[k] != '\0'; k++) {
                char c = s[k];
                if (c == '1' || c == '3' || c == '5' || c == '7' || c == '9') {
                    odd_count++;
                }
            }
        }

        // Convert odd_count to string
        char count_str[24];
        int count_len = snprintf(count_str, sizeof(count_str), "%d", odd_count);
        if (count_len < 0) count_len = 0;

        // Count occurrences of 'i' in the template to calculate final string length
        size_t i_occurrences = 0;
        for (size_t k = 0; k < template_len; k++) {
            if (template[k] == 'i') {
                i_occurrences++;
            }
        }

        // Final length: original template minus the 'i's plus the replacement digits
        size_t final_len = template_len - i_occurrences + (i_occurrences * (size_t)count_len);
        char *new_str = (char *)malloc(final_len + 1);
        if (!new_str) {
            result.data[j] = NULL;
            continue;
        }

        size_t pos = 0;
        for (size_t k = 0; k < template_len; k++) {
            if (template[k] == 'i') {
                for (int m = 0; m < count_len; m++) {
                    new_str[pos++] = count_str[m];
                }
            } else {
                new_str[pos++] = template[k];
            }
        }
        new_str[pos] = '\0';
        result.data[j] = new_str;
    }

    return result;
}
