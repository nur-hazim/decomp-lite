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
// Your task is to check if the string is happy or not.
// A string is happy if its length is at least 3 and every 3 consecutive letters are distinct
// For example:
// >>> is_happy("a")
// False
// >>> is_happy("aa")
// False
// >>> is_happy("abcd")
// True
// >>> is_happy("aabb")
// False
// >>> is_happy("adb")
// True
// >>> is_happy("xyy")
// False
// he_arg_0: Python parameter s (str)
bool he_HumanEval_80_is_happy(char * he_arg_0) {
    if (he_arg_0 == NULL) return false;
    size_t len = strlen(he_arg_0);
    if (len < 3) return false;

    for (size_t i = 0; i <= len - 3; i++) {
        if (he_arg_0[i] == he_arg_0[i + 1] || 
            he_arg_0[i] == he_arg_0[i + 2] || 
            he_arg_0[i + 1] == he_arg_0[i + 2]) {
            return false;
        }
    }
    return true;
}