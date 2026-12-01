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

static bool is_vowel(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U');
}

char * he_HumanEval_118_get_closest_vowel(char * he_arg_0) {
    if (he_arg_0 == NULL) {
        char *empty = (char *)malloc(1);
        if (empty) empty[0] = '\0';
        return empty;
    }

    int len = (int)strlen(he_arg_0);
    if (len < 3) {
        char *empty = (char *)malloc(1);
        if (empty) empty[0] = '\0';
        return empty;
    }

    /* Search from the right side of the word.
       The vowel must be between two consonants, so it cannot be at index 0 or len-1. */
    for (int i = len - 2; i >= 1; i--) {
        if (is_vowel(he_arg_0[i])) {
            /* Check if neighbors are consonants (not vowels) */
            if (!is_vowel(he_arg_0[i - 1]) && !is_vowel(he_arg_0[i + 1])) {
                char *result = (char *)malloc(2);
                if (result) {
                    result[0] = he_arg_0[i];
                    result[1] = '\0';
                }
                return result;
            }
        }
    }

    char *empty = (char *)malloc(1);
    if (empty) empty[0] = '\0';
    return empty;
}
