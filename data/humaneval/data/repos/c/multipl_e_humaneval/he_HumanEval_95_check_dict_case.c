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

typedef struct { char * *keys; char * *values; size_t length; } he_dict_90dfba949c;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// Given a dictionary, return true if all keys are strings in lower 
// case or all keys are strings in upper case, else return false.
// The function should return false is the given dictionary is empty.
// Examples:
// >>> check_dict_case({"a":"apple", "b":"banana"})
// True
// >>> check_dict_case({"a":"apple", "A":"banana", "B":"banana"})
// False
// >>> check_dict_case({"a":"apple", 8:"banana", "a":"apple"})
// False
// >>> check_dict_case({"Name":"John", "Age":"36", "City":"Houston"})
// False
// >>> check_dict_case({"STATE":"NC", "ZIP":"12345" })
// True
// he_arg_0: Python parameter dict (Dict[str, str])
bool he_HumanEval_95_check_dict_case(he_dict_90dfba949c he_arg_0) {
    if (he_arg_0.length == 0) {
        return false;
    }

    // Check if all keys are lowercase strings (Python .islower() logic)
    bool all_lower = true;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        char *s = he_arg_0.keys[i];
        if (!s) {
            all_lower = false;
            break;
        }
        bool has_cased = false;
        for (size_t j = 0; s[j] != '\0'; ++j) {
            if (s[j] >= 'A' && s[j] <= 'Z') {
                all_lower = false;
                break;
            }
            if (s[j] >= 'a' && s[j] <= 'z') {
                has_cased = true;
            }
        }
        if (!all_lower || !has_cased) {
            all_lower = false;
            break;
        }
    }
    if (all_lower) return true;

    // Check if all keys are uppercase strings (Python .isupper() logic)
    bool all_upper = true;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        char *s = he_arg_0.keys[i];
        if (!s) {
            all_upper = false;
            break;
        }
        bool has_cased = false;
        for (size_t j = 0; s[j] != '\0'; ++j) {
            if (s[j] >= 'a' && s[j] <= 'z') {
                all_upper = false;
                break;
            }
            if (s[j] >= 'A' && s[j] <= 'Z') {
                has_cased = true;
            }
        }
        if (!all_upper || !has_cased) {
            all_upper = false;
            break;
        }
    }
    if (all_upper) return true;

    return false;
}