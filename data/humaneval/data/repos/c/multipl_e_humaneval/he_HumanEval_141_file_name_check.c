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
// Create a function which takes a string representing a file's name, and returns
// 'Yes' if the the file's name is valid, and returns 'No' otherwise.
// A file's name is considered to be valid if and only if all the following conditions 
// are met:
// - There should not be more than three digits ('0'-'9') in the file's name.
// - The file's name contains exactly one dot '.'
// - The substring before the dot should not be empty, and it starts with a letter from 
// the latin alphapet ('a'-'z' and 'A'-'Z').
// - The substring after the dot should be one of these: ['txt', 'exe', 'dll']
// Examples:
// >>> file_name_check("example.txt")
// 'Yes'
// >>> file_name_check("1example.dll")
// 'No' 
// he_arg_0: Python parameter file_name (str)
char * he_HumanEval_141_file_name_check(char * he_arg_0) {
    int digit_count = 0;
    int dot_count = 0;
    int dot_index = -1;
    size_t len = strlen(he_arg_0);

    for (size_t i = 0; i < len; i++) {
        if (he_arg_0[i] >= '0' && he_arg_0[i] <= '9') {
            digit_count++;
        } else if (he_arg_0[i] == '.') {
            dot_count++;
            dot_index = (int)i;
        }
    }

    if (digit_count > 3) return "No";
    if (dot_count != 1) return "No";

    // Prefix check: must not be empty and must start with a letter
    if (dot_index == 0) return "No";
    char first = he_arg_0[0];
    if (!((first >= 'a' && first <= 'z') || (first >= 'A' && first <= 'Z'))) {
        return "No";
    }

    // Suffix check: must be txt, exe, or dll
    char *suffix = &he_arg_0[dot_index + 1];
    if (strcmp(suffix, "txt") == 0 || strcmp(suffix, "exe") == 0 || strcmp(suffix, "dll") == 0) {
        return "Yes";
    }

    return "No";
}