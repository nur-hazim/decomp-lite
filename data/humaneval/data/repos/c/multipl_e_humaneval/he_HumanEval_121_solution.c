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
// Given a non-empty array of integers, return the sum of all of the odd elements that are in even positions.
// Examples
// >>> solution([5, 8, 7, 1]) 
// 12
// >>> solution([3, 3, 3, 3, 3]) 
// 9
// >>> solution([30, 13, 24, 321])
// 0
// he_arg_0: Python parameter lst (List[int])
int64_t he_HumanEval_121_solution(he_list_87ed8c84ed he_arg_0) {
    int64_t sum = 0;
    for (size_t i = 0; i < he_arg_0.length; i += 2) {
        if (he_arg_0.data[i] % 2 != 0) {
            sum += he_arg_0.data[i];
        }
    }
    return sum;
}