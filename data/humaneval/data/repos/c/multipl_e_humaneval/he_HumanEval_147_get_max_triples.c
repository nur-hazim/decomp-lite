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
//     You are given a positive integer n. You have to create an integer array a of length n.
// For each i (1 ≤ i ≤ n), the value of a[i] = i * i - i + 1.
// Return the number of triples (a[i], a[j], a[k]) of a where i < j < k, 
//     and a[i] + a[j] + a[k] is a multiple of 3.
//     Example :
//     >>> get_max_triples(5)
//     1
// Explanation: 
// a = [1, 3, 7, 13, 21]
// The only valid triple is (1, 7, 13).
// he_arg_0: Python parameter n (int)
int64_t he_HumanEval_147_get_max_triples(int64_t he_arg_0) {
    int64_t n = he_arg_0;
    int64_t c0 = (n + 1) / 3;
    int64_t c1 = n - c0;
    int64_t result = 0;

    if (c0 >= 3) {
        result += (c0 * (c0 - 1) * (c0 - 2)) / 6;
    }
    if (c1 >= 3) {
        result += (c1 * (c1 - 1) * (c1 - 2)) / 6;
    }

    return result;
}