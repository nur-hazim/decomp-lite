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
// Given a string s and a natural number n, you have been tasked to implement 
// a function that returns an array of all words from string s that contain exactly 
// n consonants, in order these words appear in the string s.
// If the string s is empty then the function should return an empty array.
// Note: you may assume the input string contains only letters and spaces.
// Examples:
// >>> select_words("Mary had a little lamb", 4)
// ["little"]
// >>> select_words("Mary had a little lamb", 3)
// ["Mary", "lamb"]
// >>> select_words("simple white space", 2)
// []
// >>> select_words("Hello world", 4)
// ["world"]
// >>> select_words("Uncle sam", 3)
// ["Uncle"]
// he_arg_0: Python parameter s (str)
// he_arg_1: Python parameter n (int)
he_list_1ea63e70ae he_HumanEval_117_select_words(char * he_arg_0, int64_t he_arg_1) {
    he_list_1ea63e70ae result;
    result.data = NULL;
    result.length = 0;

    if (he_arg_0 == NULL || *he_arg_0 == '\0') {
        return result;
    }

    char *s_copy = malloc(strlen(he_arg_0) + 1);
    if (!s_copy) return result;
    strcpy(s_copy, he_arg_0);

    char *token = strtok(s_copy, " ");
    while (token != NULL) {
        int64_t consonant_count = 0;
        for (int i = 0; token[i] != '\0'; i++) {
            char c = token[i];
            char lower = (c >= 'A' && c <= 'Z') ? (c + ('a' - 'A')) : c;
            if (!(lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u')) {
                consonant_count++;
            }
        }

        if (consonant_count == he_arg_1) {
            char *word = malloc(strlen(token) + 1);
            if (word) {
                strcpy(word, token);
                char **new_data = realloc(result.data, sizeof(char *) * (result.length + 1));
                if (new_data) {
                    result.data = new_data;
                    result.data[result.length] = word;
                    result.length++;
                } else {
                    free(word);
                }
            }
        }
        token = strtok(NULL, " ");
    }

    free(s_copy);
    return result;
}