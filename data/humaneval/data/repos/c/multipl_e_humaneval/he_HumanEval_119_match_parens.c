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
// You are given an array of two strings, both strings consist of open
// parentheses '(' or close parentheses ')' only.
// Your job is to check if it is possible to concatenate the two strings in
// some order, that the resulting string will be good.
// A string S is considered to be good if and only if all parentheses in S
// are balanced. For example: the string '(())()' is good, while the string
// '())' is not.
// Return 'Yes' if there's a way to make a good string, and return 'No' otherwise.
// Examples:
// >>> match_parens(['()(', ')'])
// 'Yes'
// >>> match_parens([')', ')'])
// 'No'
// he_arg_0: Python parameter lst (List[str])
char * he_HumanEval_119_match_parens(he_list_1ea63e70ae he_arg_0) {
    if (he_arg_0.length < 2) return "No";

    const char *s1 = he_arg_0.data[0];
    const char *s2 = he_arg_0.data[1];

    // Check order: s1 + s2
    int bal1 = 0;
    bool ok1 = true;
    for (int i = 0; s1[i] != '\0'; i++) {
        if (s1[i] == '(') bal1++; else bal1--;
        if (bal1 < 0) { ok1 = false; break; }
    }
    if (ok1) {
        for (int i = 0; s2[i] != '\0'; i++) {
            if (s2[i] == '(') bal1++; else bal1--;
            if (bal1 < 0) { ok1 = false; break; }
        }
        if (ok1 && bal1 == 0) return "Yes";
    }

    // Check order: s2 + s1
    int bal2 = 0;
    bool ok2 = true;
    for (int i = 0; s2[i] != '\0'; i++) {
        if (s2[i] == '(') bal2++; else bal2--;
        if (bal2 < 0) { ok2 = false; break; }
    }
    if (ok2) {
        for (int i = 0; s1[i] != '\0'; i++) {
            if (s1[i] == '(') bal2++; else bal2--;
            if (bal2 < 0) { ok2 = false; break; }
        }
        if (ok2 && bal2 == 0) return "Yes";
    }

    return "No";
}