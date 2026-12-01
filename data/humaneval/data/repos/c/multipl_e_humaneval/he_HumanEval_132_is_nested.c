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
// Create a function that takes a string as input which contains only square brackets.
// The function should return true if and only if there is a valid subsequence of brackets 
// where at least one bracket in the subsequence is nested.
// >>> is_nested('[[]]') 
// True
// >>> is_nested('[]]]]]]][[[[[]') 
// False
// >>> is_nested('[][]') 
// False
// >>> is_nested('[]') 
// False
// >>> is_nested('[[][]]') 
// True
// >>> is_nested('[[]][[') 
// True
// he_arg_0: Python parameter string (str)
bool he_HumanEval_132_is_nested(char * he_arg_0) {
    if (he_arg_0 == NULL) return false;

    int state = 0; // 0: looking for first '[', 1: second '[', 2: first ']', 3: second ']'
    for (size_t i = 0; he_arg_0[i] != '\0'; i++) {
        if (state == 0 && he_arg_0[i] == '[') {
            state = 1;
        } else if (state == 1 && he_arg_0[i] == '[') {
            state = 2;
        } else if (state == 2 && he_arg_0[i] == ']') {
            state = 3;
        } else if (state == 3 && he_arg_0[i] == ']') {
            return true;
        }
    }
    return false;
}