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

typedef struct { char * *keys; int64_t *values; size_t length; } he_dict_69ea64173f;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// Given a string representing a space separated lowercase letters, return a dictionary
// of the letter with the most repetition and containing the corresponding count.
// If several letters have the same occurrence, return all of them.
// Example:
// >>> histogram('a b c')
// {'a': 1, 'b': 1, 'c': 1}
// >>> histogram('a b b a')
// {'a': 2, 'b': 2}
// >>> histogram('a b c a b')
// {'a': 2, 'b': 2}
// >>> histogram('b b b b a')
// {'b': 4}
// >>> histogram('')
// {}
// he_arg_0: Python parameter test (str)
he_dict_69ea64173f he_HumanEval_111_histogram(char * he_arg_0) {
    if (he_arg_0 == NULL) {
        return (he_dict_69ea64173f){NULL, NULL, 0};
    }

    int counts[26] = {0};
    for (size_t i = 0; he_arg_0[i] != '\0'; i++) {
        if (he_arg_0[i] >= 'a' && he_arg_0[i] <= 'z') {
            counts[he_arg_0[i] - 'a']++;
        }
    }

    int max_val = 0;
    for (int i = 0; i < 26; i++) {
        if (counts[i] > max_val) {
            max_val = counts[i];
        }
    }

    if (max_val == 0) {
        return (he_dict_69ea64173f){NULL, NULL, 0};
    }

    int num_keys = 0;
    for (int i = 0; i < 26; i++) {
        if (counts[i] == max_val) {
            num_keys++;
        }
    }

    he_dict_69ea64173f result;
    result.length = (size_t)num_keys;
    result.keys = (char **)malloc(sizeof(char *) * num_keys);
    result.values = (int64_t *)malloc(sizeof(int64_t) * num_keys);

    int idx = 0;
    for (int i = 0; i < 26; i++) {
        if (counts[i] == max_val) {
            char *key = (char *)malloc(2);
            key[0] = (char)('a' + i);
            key[1] = '\0';
            result.keys[idx] = key;
            result.values[idx] = (int64_t)max_val;
            idx++;
        }
    }

    return result;
}