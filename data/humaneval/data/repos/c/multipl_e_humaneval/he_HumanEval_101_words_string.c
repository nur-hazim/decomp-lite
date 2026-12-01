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
// You will be given a string of words separated by commas or spaces. Your task is
// to split the string into words and return an array of the words.
// For example:
// >>> words_string("Hi, my name is John")
// ["Hi", "my", "name", "is", "John"]
// >>> words_string("One, two, three, four, five, six")
// ["One", "two", "three", "four", "five", "six"]
// he_arg_0: Python parameter s (str)
he_list_1ea63e70ae he_HumanEval_101_words_string(char * he_arg_0) {
    if (he_arg_0 == NULL) {
        he_list_1ea63e70ae res = {NULL, 0};
        return res;
    }

    size_t count = 0;
    bool in_word = false;
    for (int i = 0; he_arg_0[i] != '\0'; i++) {
        if (he_arg_0[i] == ' ' || he_arg_0[i] == ',') {
            in_word = false;
        } else {
            if (!in_word) {
                count++;
                in_word = true;
            }
        }
    }

    he_list_1ea63e70ae result;
    result.length = count;
    if (count == 0) {
        result.data = NULL;
        return result;
    }

    result.data = (char **)malloc(sizeof(char *) * count);
    if (!result.data) return result;

    size_t word_idx = 0;
    int i = 0;
    while (he_arg_0[i] != '\0' && word_idx < count) {
        // Skip delimiters
        while (he_arg_0[i] != '\0' && (he_arg_0[i] == ' ' || he_arg_0[i] == ',')) {
            i++;
        }

        if (he_arg_0[i] == '\0') break;

        // Find end of word
        int start = i;
        while (he_arg_0[i] != '\0' && he_arg_0[i] != ' ' && he_arg_0[i] != ',') {
            i++;
        }
        int end = i;

        // Allocate and copy word
        size_t len = end - start;
        char *word = (char *)malloc(len + 1);
        if (word) {
            memcpy(word, &he_arg_0[start], len);
            word[len] = '\0';
            result.data[word_idx++] = word;
        }
    }

    return result;
}