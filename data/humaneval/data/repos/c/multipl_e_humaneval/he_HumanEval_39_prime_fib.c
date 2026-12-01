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
// prime_fib returns n-th number that is a Fibonacci number and it's also prime.
// >>> prime_fib(1)
// 2
// >>> prime_fib(2)
// 3
// >>> prime_fib(3)
// 5
// >>> prime_fib(4)
// 13
// >>> prime_fib(5)
// 89
// he_arg_0: Python parameter n (int)
int64_t he_HumanEval_39_prime_fib(int64_t he_arg_0) {
    int64_t count = 0;
    int64_t a = 0;
    int64_t b = 1;

    while (count < he_arg_0) {
        int64_t next = a + b;
        a = b;
        b = next;

        // Primality check for Fibonacci number 'b'
        bool is_prime = true;
        if (b < 2) {
            is_prime = false;
        } else if (b == 2 || b == 3) {
            is_prime = true;
        } else if (b % 2 == 0 || b % 3 == 0) {
            is_prime = false;
        } else {
            for (int64_t i = 5; i * i <= b; i += 6) {
                if (b % i == 0 || b % (i + 2) == 0) {
                    is_prime = false;
                    break;
                }
            }
        }

        if (is_prime) {
            count++;
        }
    }
    return b;
}