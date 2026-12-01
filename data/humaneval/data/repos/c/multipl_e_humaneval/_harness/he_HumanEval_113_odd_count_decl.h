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
// Given an array of strings, where each string consists of only digits, return an array.
// Each element i of the output should be "the number of odd elements in the
// string i of the input." where all the i's should be replaced by the number
// of odd digits in the i'th string of the input.
// >>> odd_count(['1234567'])
// ["the number of odd elements 4n the str4ng 4 of the 4nput."]
// >>> odd_count(['3',"11111111"])
// ["the number of odd elements 1n the str1ng 1 of the 1nput.", "the number of odd elements 8n the str8ng 8 of the 8nput."]
// he_arg_0: Python parameter lst (List[str])
he_list_1ea63e70ae he_HumanEval_113_odd_count(he_list_1ea63e70ae he_arg_0);
