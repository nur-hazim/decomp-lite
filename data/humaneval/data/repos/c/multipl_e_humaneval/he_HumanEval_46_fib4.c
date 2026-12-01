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
// The Fib4 number sequence is a sequence similar to the Fibbonacci sequnece that's defined as follows:
// fib4(0) -> 0
// fib4(1) -> 0
// fib4(2) -> 2
// fib4(3) -> 0
// fib4(n) -> fib4(n-1) + fib4(n-2) + fib4(n-3) + fib4(n-4).
// Please write a function to efficiently compute the n-th element of the fib4 number sequence.  Do not use recursion.
// >>> fib4(5)
// 4
// >>> fib4(6)
// 8
// >>> fib4(7)
// 14
// he_arg_0: Python parameter n (int)
int64_t he_HumanEval_46_fib4(int64_t he_arg_0) {
    if (he_arg_0 == 0) return 0;
    if (he_arg_0 == 1) return 0;
    if (he_arg_0 == 2) return 2;
    if (he_arg_0 == 3) return 0;

    int64_t v0 = 0; // fib4(0)
    int64_t v1 = 0; // fib4(1)
    int64_t v2 = 2; // fib4(2)
    int64_t v3 = 0; // fib4(3)
    int64_t vn = 0;

    for (int64_t i = 4; i <= he_arg_0; ++i) {
        vn = v0 + v1 + v2 + v3;
        v0 = v1;
        v1 = v2;
        v2 = v3;
        v3 = vn;
    }

    return vn;
}