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
// Create a function that takes integers, floats, or strings representing
// real numbers, and returns the larger variable in its given variable type.
// Return NULL if the values are equal.
// Note: If a real number is represented as a string, the floating point might be . or ,
// >>> compare_one(1, 2.5) 
// 2.5
// >>> compare_one(1, "2,3")  
// "2,3"
// >>> compare_one("5,1", "6") 
// "6"
// >>> compare_one("1", 1) 
// None
// he_arg_0: Python parameter a (Union[int, float, str])
// he_arg_1: Python parameter b (Union[int, float, str])
he_value he_HumanEval_137_compare_one(he_value he_arg_0, he_value he_arg_1) {
    double v0 = 0.0;
    if (he_arg_0.tag == 2) {
        v0 = (double)he_arg_0.integer;
    } else if (he_arg_0.tag == 3) {
        v0 = he_arg_0.real;
    } else if (he_arg_0.tag == 4 && he_arg_0.string != NULL) {
        size_t len0 = strlen(he_arg_0.string);
        char *tmp0 = malloc(len0 + 1);
        if (tmp0) {
            memcpy(tmp0, he_arg_0.string, len0 + 1);
            for (size_t i = 0; i < len0; i++) {
                if (tmp0[i] == ',') tmp0[i] = '.';
            }
            v0 = strtod(tmp0, NULL);
            free(tmp0);
        }
    }

    double v1 = 0.0;
    if (he_arg_1.tag == 2) {
        v1 = (double)he_arg_1.integer;
    } else if (he_arg_1.tag == 3) {
        v1 = he_arg_1.real;
    } else if (he_arg_1.tag == 4 && he_arg_1.string != NULL) {
        size_t len1 = strlen(he_arg_1.string);
        char *tmp1 = malloc(len1 + 1);
        if (tmp1) {
            memcpy(tmp1, he_arg_1.string, len1 + 1);
            for (size_t i = 0; i < len1; i++) {
                if (tmp1[i] == ',') tmp1[i] = '.';
            }
            v1 = strtod(tmp1, NULL);
            free(tmp1);
        }
    }

    if (v0 > v1) return he_arg_0;
    if (v1 > v0) return he_arg_1;

    he_value none;
    memset(&none, 0, sizeof(he_value));
    none.tag = 0;
    return none;
}