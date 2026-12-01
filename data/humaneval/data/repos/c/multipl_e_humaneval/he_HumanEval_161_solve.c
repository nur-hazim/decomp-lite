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
// You are given a string s.
// if s[i] is a letter, reverse its case from lower to upper or vise versa, 
// otherwise keep it as it is.
// If the string contains no letters, reverse the string.
// The function should return the resulted string.
// Examples
// >>> solve("1234") 
// "4321"
// >>> solve("ab") 
// "AB"
// >>> solve("#a@C") 
// "#A@c"
// he_arg_0: Python parameter s (str)
char * he_HumanEval_161_solve(char * he_arg_0) {
    if (he_arg_0 == NULL) return NULL;

    size_t len = strlen(he_arg_0);
    bool has_letter = false;

    for (size_t i = 0; i < len; i++) {
        if ((he_arg_0[i] >= 'a' && he_arg_0[i] <= 'z') || 
            (he_arg_0[i] >= 'A' && he_arg_0[i] <= 'Z')) {
            has_letter = true;
            break;
        }
    }

    char *result = (char *)malloc(len + 1);
    if (!result) return NULL;

    if (has_letter) {
        for (size_t i = 0; i < len; i++) {
            char c = he_arg_0[i];
            if (c >= 'a' && c <= 'z') {
                result[i] = c - ('a' - 'A');
            } else if (c >= 'A' && c <= 'Z') {
                result[i] = c + ('a' - 'A');
            } else {
                result[i] = c;
            }
        }
    } else {
        for (size_t i = 0; i < len; i++) {
            result[i] = he_arg_0[len - 1 - i];
        }
    }

    result[len] = '\0';
    return result;
}