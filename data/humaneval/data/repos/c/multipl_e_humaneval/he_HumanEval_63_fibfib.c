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
// The FibFib number sequence is a sequence similar to the Fibbonacci sequnece that's defined as follows:
// fibfib(0) == 0
// fibfib(1) == 0
// fibfib(2) == 1
// fibfib(n) == fibfib(n-1) + fibfib(n-2) + fibfib(n-3).
// Please write a function to efficiently compute the n-th element of the fibfib number sequence.
// >>> fibfib(1)
// 0
// >>> fibfib(5)
// 4
// >>> fibfib(8)
// 24
// he_arg_0: Python parameter n (int)
int64_t he_HumanEval_63_fibfib(int64_t he_arg_0) {
    if (he_arg_0 == 0) return 0;
    if (he_arg_0 == 1) return 0;
    if (he_arg_0 == 2) return 1;

    int64_t a = 0; // fibfib(0)
    int64_t b = 0; // fibfib(1)
    int64_t c = 1; // fibfib(2)
    int64_t current = 0;

    for (int64_t i = 3; i <= he_arg_0; ++i) {
        current = a + b + c;
        a = b;
        b = c;
        c = current;
    }

    return current;
}