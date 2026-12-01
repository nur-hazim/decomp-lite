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
// Write a function that takes a string and returns an ordered version of it.
// Ordered version of string, is a string where all words (separated by space)
// are replaced by a new word where all the characters arranged in
// ascending order based on ascii value.
// Note: You should keep the order of words and blank spaces in the sentence.
// For example:
// >>> anti_shuffle('Hi')
// 'Hi'
// >>> anti_shuffle('hello')
// 'ehllo'
// >>> anti_shuffle('Hello World!!!')
// 'Hello !!!Wdlor'
// he_arg_0: Python parameter s (str)
char * he_HumanEval_86_anti_shuffle(char * he_arg_0) {
    if (he_arg_0 == NULL) return NULL;

    size_t len = strlen(he_arg_0);
    char *result = (char *)malloc(len + 1);
    if (!result) return NULL;
    memcpy(result, he_arg_0, len + 1);

    size_t i = 0;
    while (i < len) {
        if (result[i] != ' ') {
            size_t start = i;
            while (i < len && result[i] != ' ') {
                i++;
            }
            size_t end = i;
            size_t word_len = end - start;

            // Sort characters in the range [start, end-1] using bubble sort
            for (size_t j = 0; j < word_len - 1; j++) {
                for (size_t k = 0; k < word_len - j - 1; k++) {
                    if ((unsigned char)result[start + k] > (unsigned char)result[start + k + 1]) {
                        char temp = result[start + k];
                        result[start + k] = result[start + k + 1];
                        result[start + k + 1] = temp;
                    }
                }
            }
        } else {
            i++;
        }
    }

    return result;
}