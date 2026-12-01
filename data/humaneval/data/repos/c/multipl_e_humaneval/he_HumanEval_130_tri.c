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
// Everyone knows Fibonacci sequence, it was studied deeply by mathematicians in 
// the last couple centuries. However, what people don't know is Tribonacci sequence.
// Tribonacci sequence is defined by the recurrence:
// tri(1) = 3
// tri(n) = 1 + n / 2, if n is even.
// tri(n) =  tri(n - 1) + tri(n - 2) + tri(n + 1), if n is odd.
// For example:
// tri(2) = 1 + (2 / 2) = 2
// tri(4) = 3
// tri(3) = tri(2) + tri(1) + tri(4)
//        = 2 + 3 + 3 = 8 
// You are given a non-negative integer number n, you have to a return an array of the 
// first n + 1 numbers of the Tribonacci sequence.
// Examples:
// >>> tri(3)
// [1, 3, 2, 8]
// he_arg_0: Python parameter n (int)
he_list_87ed8c84ed he_HumanEval_130_tri(int64_t he_arg_0) {
    he_list_87ed8c84ed result;
    result.length = (size_t)(he_arg_0 + 1);
    result.data = (int64_t *)malloc(result.length * sizeof(int64_t));
    if (result.data == NULL) {
        return result;
    }

    for (int64_t i = 0; i <= he_arg_0; i++) {
        if (i % 2 == 0) {
            result.data[i] = 1 + (i / 2);
        } else if (i == 1) {
            result.data[i] = 3;
        } else {
            // i is odd and i > 1
            // tri(i) = tri(i-1) + tri(i-2) + tri(i+1)
            // Since i is odd, i+1 is even.
            int64_t tri_next = 1 + ((i + 1) / 2);
            result.data[i] = result.data[i - 1] + result.data[i - 2] + tri_next;
        }
    }

    return result;
}