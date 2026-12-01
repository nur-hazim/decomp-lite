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
// Write a function that takes an integer a and returns true 
// if this ingeger is a cube of some integer number.
// Note: you may assume the input is always valid.
// Examples:
// >>> iscube(1)
// True
// >>> iscube(2)
// False
// >>> iscube(-1)
// True
// >>> iscube(64)
// True
// >>> iscube(0)
// True
// >>> iscube(180)
// False
// he_arg_0: Python parameter a (int)
bool he_HumanEval_77_iscube(int64_t he_arg_0) {
    int64_t root = (int64_t)round(cbrt((double)he_arg_0));
    return root * root * root == he_arg_0;
}