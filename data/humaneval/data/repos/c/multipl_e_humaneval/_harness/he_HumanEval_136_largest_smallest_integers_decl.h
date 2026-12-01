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
typedef struct { he_value item0; he_value item1; } he_tuple_d38957df3b;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// Create a function that returns a struct (a, b), where 'a' is
// the largest of negative integers, and 'b' is the smallest
// of positive integers in an array.
// If there is no negative or positive integers, return them as NULL.
// Examples:
// >>> largest_smallest_integers([2, 4, 1, 3, 5, 7]) 
// (None, 1)
// >>> largest_smallest_integers([]) 
// (None, None)
// >>> largest_smallest_integers([0]) 
// (None, None)
// he_arg_0: Python parameter lst (List[int])
he_tuple_d38957df3b he_HumanEval_136_largest_smallest_integers(he_list_87ed8c84ed he_arg_0);
