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

typedef struct { int64_t *data; size_t length; } he_list_87ed8c84ed;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
//  Input to this function is a string represented multiple groups for nested parentheses separated by spaces.
// For each of the group, output the deepest level of nesting of parentheses.
// E.g. (()()) has maximum two levels of nesting while ((())) has three.
// >>> parse_nested_parens('(()()) ((())) () ((())()())')
// [2, 3, 1, 3]
// he_arg_0: Python parameter paren_string (str)
he_list_87ed8c84ed he_HumanEval_6_parse_nested_parens(char * he_arg_0) {
    if (he_arg_0 == NULL) {
        return (he_list_87ed8c84ed){NULL, 0};
    }

    size_t group_count = 0;
    bool in_group = false;
    for (size_t i = 0; he_arg_0[i] != '\0'; i++) {
        if (he_arg_0[i] != ' ') {
            if (!in_group) {
                group_count++;
                in_group = true;
            }
        } else {
            in_group = false;
        }
    }

    if (group_count == 0) {
        return (he_list_87ed8c84ed){NULL, 0};
    }

    int64_t *depths = (int64_t *)malloc(group_count * sizeof(int64_t));
    if (!depths) return (he_list_87ed8c84ed){NULL, 0};

    size_t group_idx = 0;
    int current_depth = 0;
    int max_depth = 0;
    in_group = false;

    for (size_t i = 0; he_arg_0[i] != '\0'; i++) {
        if (he_arg_0[i] != ' ') {
            if (!in_group) {
                in_group = true;
                current_depth = 0;
                max_depth = 0;
            }
            if (he_arg_0[i] == '(') {
                current_depth++;
                if (current_depth > max_depth) {
                    max_depth = current_depth;
                }
            } else if (he_arg_0[i] == ')') {
                current_depth--;
            }
        } else {
            if (in_group) {
                depths[group_idx++] = (int64_t)max_depth;
                in_group = false;
            }
        }
    }

    if (in_group) {
        depths[group_idx++] = (int64_t)max_depth;
    }

    return (he_list_87ed8c84ed){depths, group_count};
}