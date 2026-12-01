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



// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// You'll be given a string of words, and your task is to count the number
// of boredoms. A boredom is a sentence that starts with the word "I".
// Sentences are delimited by '.', '?' or '!'.
// For example:
// >>> is_bored("Hello world")
// 0
// >>> is_bored("The sky is blue. The sun is shining. I love this weather")
// 1
// he_arg_0: Python parameter S (str)
int64_t he_HumanEval_91_is_bored(char * he_arg_0) {
    if (he_arg_0 == NULL) return 0;

    int64_t count = 0;
    size_t i = 0;

    while (he_arg_0[i] != '\0') {
        // Skip leading whitespace to find the start of a sentence
        while (he_arg_0[i] != '\0' && (he_arg_0[i] == ' ' || he_arg_0[i] == '\t' || 
                                      he_arg_0[i] == '\n' || he_arg_0[i] == '\r')) {
            i++;
        }

        if (he_arg_0[i] == '\0') break;

        // Check if the sentence starts with the word "I"
        if (he_arg_0[i] == 'I') {
            char next = he_arg_0[i + 1];
            // A word "I" must be followed by a non-letter or end of string
            if (next == '\0' || !((next >= 'a' && next <= 'z') || (next >= 'A' && next <= 'Z'))) {
                count++;
            }
        }

        // Move to the end of the current sentence
        while (he_arg_0[i] != '\0' && he_arg_0[i] != '.' && he_arg_0[i] != '?' && he_arg_0[i] != '!') {
            i++;
        }

        // Move past the delimiter if we found one
        if (he_arg_0[i] != '\0') {
            i++;
        }
    }

    return count;
}