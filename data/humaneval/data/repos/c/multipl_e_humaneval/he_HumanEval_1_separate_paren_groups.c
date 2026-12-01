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
//  Input to this function is a string containing multiple groups of nested parentheses. Your goal is to
// separate those group into separate strings and return the array of those.
// Separate groups are balanced (each open brace is properly closed) and not nested within each other
// Ignore any spaces in the input string.
// >>> separate_paren_groups('( ) (( )) (( )( ))')
// ['()', '(())', '(()())']
// he_arg_0: Python parameter paren_string (str)
he_list_1ea63e70ae he_HumanEval_1_separate_paren_groups(char * he_arg_0) {
    he_list_1ea63e70ae result;
    result.data = NULL;
    result.length = 0;

    int balance = 0;
    size_t group_len = 0;
    size_t input_len = strlen(he_arg_0);
    char *buffer = malloc(input_len + 1);
    if (!buffer) return result;

    for (size_t i = 0; i < input_len; i++) {
        if (he_arg_0[i] == ' ') continue;

        buffer[group_len++] = he_arg_0[i];
        if (he_arg_0[i] == '(') {
            balance++;
        } else if (he_arg_0[i] == ')') {
            balance--;
        }

        if (balance == 0 && group_len > 0) {
            buffer[group_len] = '\0';
            char *group_str = malloc(group_len + 1);
            if (group_str) {
                memcpy(group_str, buffer, group_len + 1);
                char **new_data = realloc(result.data, sizeof(char *) * (result.length + 1));
                if (new_data) {
                    result.data = new_data;
                    result.data[result.length] = group_str;
                    result.length++;
                } else {
                    free(group_str);
                }
            }
            group_len = 0;
        }
    }

    free(buffer);
    return result;
}