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
// Create a function that returns true if the last character
// of a given string is an alphabetical character and is not
// a part of a word, and false otherwise.
// Note: "word" is a group of characters separated by space.
// Examples:
// >>> check_if_last_char_is_a_letter("apple pie") 
// False
// >>> check_if_last_char_is_a_letter("apple pi e") 
// True
// >>> check_if_last_char_is_a_letter("apple pi e ") 
// False
// >>> check_if_last_char_is_a_letter("") 
// False 
// he_arg_0: Python parameter txt (str)
bool he_HumanEval_134_check_if_last_char_is_a_letter(char * he_arg_0) {
    if (he_arg_0 == NULL) return false;
    size_t len = strlen(he_arg_0);
    if (len == 0) return false;

    char last_char = he_arg_0[len - 1];
    bool is_alpha = (last_char >= 'a' && last_char <= 'z') || (last_char >= 'A' && last_char <= 'Z');

    if (!is_alpha) {
        return false;
    }

    if (len == 1 || he_arg_0[len - 2] == ' ') {
        return true;
    }

    return false;
}