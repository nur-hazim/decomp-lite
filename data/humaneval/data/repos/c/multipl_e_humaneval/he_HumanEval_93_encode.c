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
// Write a function that takes a message, and encodes in such a 
// way that it swaps case of all letters, replaces all vowels in 
// the message with the letter that appears 2 places ahead of that 
// vowel in the english alphabet. 
// Assume only letters. 
// Examples:
// >>> encode('test')
// 'TGST'
// >>> encode('This is a message')
// 'tHKS KS C MGSSCGG'
// he_arg_0: Python parameter message (str)
char * he_HumanEval_93_encode(char * he_arg_0) {
    if (he_arg_0 == NULL) return NULL;

    size_t len = strlen(he_arg_0);
    char *result = (char *)malloc(len + 1);
    if (result == NULL) return NULL;

    for (size_t i = 0; i < len; i++) {
        char c = he_arg_0[i];
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            // Check if original is vowel
            bool is_vowel = false;
            char lower_c = (c >= 'A' && c <= 'Z') ? (c + 32) : c;
            if (lower_c == 'a' || lower_c == 'e' || lower_c == 'i' || lower_c == 'o' || lower_c == 'u') {
                is_vowel = true;
            }

            // Swap case
            char swapped = (c >= 'a' && c <= 'z') ? (c - 32) : (c + 32);

            // Shift if vowel
            if (is_vowel) {
                result[i] = swapped + 2;
            } else {
                result[i] = swapped;
            }
        } else {
            // Non-letter characters remain unchanged
            result[i] = c;
        }
    }
    result[len] = '\0';
    return result;
}