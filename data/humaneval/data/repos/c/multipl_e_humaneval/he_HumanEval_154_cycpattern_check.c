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
// You are given 2 words. You need to return true if the second word or any of its rotations is a substring in the first word
// >>> cycpattern_check("abcd","abd") 
// False
// >>> cycpattern_check("hello","ell") 
// True
// >>> cycpattern_check("whassup","psus") 
// False
// >>> cycpattern_check("abab","baa") 
// True
// >>> cycpattern_check("efef","eeff") 
// False
// >>> cycpattern_check("himenss","simen") 
// True
// he_arg_0: Python parameter a (str)
// he_arg_1: Python parameter b (str)
bool he_HumanEval_154_cycpattern_check(char * he_arg_0, char * he_arg_1) {
    if (he_arg_1 == NULL || he_arg_0 == NULL) return false;

    size_t len0 = strlen(he_arg_0);
    size_t len1 = strlen(he_arg_1);

    if (len1 == 0) return true;
    if (len1 > len0) return false;

    char *rot = (char *)malloc(len1 + 1);
    if (!rot) return false;

    for (size_t i = 0; i < len1; i++) {
        for (size_t j = 0; j < len1; j++) {
            rot[j] = he_arg_1[(i + j) % len1];
        }
        rot[len1] = '\0';

        if (strstr(he_arg_0, rot) != NULL) {
            free(rot);
            return true;
        }
    }

    free(rot);
    return false;
}