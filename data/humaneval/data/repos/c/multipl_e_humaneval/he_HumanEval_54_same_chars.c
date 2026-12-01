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
// Check if two words have the same characters.
// >>> same_chars('eabcdzzzz', 'dddzzzzzzzddeddabc')
// True
// >>> same_chars('abcd', 'dddddddabc')
// True
// >>> same_chars('dddddddabc', 'abcd')
// True
// >>> same_chars('eabcd', 'dddddddabc')
// False
// >>> same_chars('abcd', 'dddddddabce')
// False
// >>> same_chars('eabcdzzzz', 'dddzzzzzzzddddabc')
// False
// he_arg_0: Python parameter s0 (str)
// he_arg_1: Python parameter s1 (str)
bool he_HumanEval_54_same_chars(char * he_arg_0, char * he_arg_1) {
    if (he_arg_0 == NULL || he_arg_1 == NULL) {
        return he_arg_0 == he_arg_1;
    }

    bool seen0[256] = {false};
    bool seen1[256] = {false};

    for (size_t i = 0; he_arg_0[i] != '\0'; i++) {
        seen0[(unsigned char)he_arg_0[i]] = true;
    }

    for (size_t i = 0; he_arg_1[i] != '\0'; i++) {
        seen1[(unsigned char)he_arg_1[i]] = true;
    }

    for (int i = 0; i < 256; i++) {
        if (seen0[i] != seen1[i]) {
            return false;
        }
    }

    return true;
}