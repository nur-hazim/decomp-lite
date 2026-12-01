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

typedef struct { char * *keys; int64_t *values; size_t length; } he_dict_69ea64173f;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// Given a string representing a space separated lowercase letters, return a dictionary
// of the letter with the most repetition and containing the corresponding count.
// If several letters have the same occurrence, return all of them.
// Example:
// >>> histogram('a b c')
// {'a': 1, 'b': 1, 'c': 1}
// >>> histogram('a b b a')
// {'a': 2, 'b': 2}
// >>> histogram('a b c a b')
// {'a': 2, 'b': 2}
// >>> histogram('b b b b a')
// {'b': 4}
// >>> histogram('')
// {}
// he_arg_0: Python parameter test (str)
he_dict_69ea64173f he_HumanEval_111_histogram(char * he_arg_0);
