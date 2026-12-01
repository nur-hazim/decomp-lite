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
// Return n-th Fibonacci number.
// >>> fib(10)
// 55
// >>> fib(1)
// 1
// >>> fib(8)
// 21
// he_arg_0: Python parameter n (int)
int64_t he_HumanEval_55_fib(int64_t he_arg_0) {
    if (he_arg_0 <= 0) return 0;
    if (he_arg_0 == 1) return 1;

    int64_t a = 0;
    int64_t b = 1;
    for (int64_t i = 2; i <= he_arg_0; ++i) {
        int64_t next = a + b;
        a = b;
        b = next;
    }
    return b;
}