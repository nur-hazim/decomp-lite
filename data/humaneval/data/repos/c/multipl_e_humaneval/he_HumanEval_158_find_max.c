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

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// Write a function that accepts an array of strings.
// The array contains different words. Return the word with maximum number
// of unique characters. If multiple strings have maximum number of unique
// characters, return the one which comes first in lexicographical order.
// >>> find_max(["name", "of", "string"])
// "string"
// >>> find_max(["name", "enam", "game"])
// "enam"
// >>> find_max(["aaaaaaa", "bb" ,"cc"])
// "aaaaaaa"
// he_arg_0: Python parameter words (List[str])
char * he_HumanEval_158_find_max(he_list_1ea63e70ae he_arg_0) {
    if (he_arg_0.length == 0 || he_arg_0.data == NULL) {
        return NULL;
    }

    char *best_string = NULL;
    int max_unique = -1;

    for (size_t i = 0; i < he_arg_0.length; ++i) {
        char *current_str = he_arg_0.data[i];
        if (!current_str) continue;

        bool seen[256] = {false};
        int current_unique = 0;
        for (size_t j = 0; current_str[j] != '\0'; ++j) {
            unsigned char c = (unsigned char)current_str[j];
            if (!seen[c]) {
                seen[c] = true;
                current_unique++;
            }
        }

        if (best_string == NULL || current_unique > max_unique || 
           (current_unique == max_unique && strcmp(current_str, best_string) < 0)) {
            max_unique = current_unique;
            best_string = current_str;
        }
    }

    if (best_string == NULL) return NULL;

    char *result = malloc(strlen(best_string) + 1);
    if (result) {
        strcpy(result, best_string);
    }
    return result;
}