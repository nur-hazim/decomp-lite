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
// Implement a function that takes an non-negative integer and returns an array of the first n
// integers that are prime numbers and less than n.
// for example:
// >>> count_up_to(5)
// [2,3]
// >>> count_up_to(11)
// [2,3,5,7]
// >>> count_up_to(0)
// []
// >>> count_up_to(20)
// [2,3,5,7,11,13,17,19]
// >>> count_up_to(1)
// []
// >>> count_up_to(18)
// [2,3,5,7,11,13,17]
// he_arg_0: Python parameter n (int)
he_list_87ed8c84ed he_HumanEval_96_count_up_to(int64_t he_arg_0) {
    if (he_arg_0 <= 2) {
        return (he_list_87ed8c84ed){NULL, 0};
    }

    bool *isPrime = malloc(he_arg_0 * sizeof(bool));
    if (!isPrime) {
        return (he_list_87ed8c84ed){NULL, 0};
    }

    memset(isPrime, true, he_arg_0 * sizeof(bool));
    isPrime[0] = isPrime[1] = false;

    for (int64_t p = 2; p * p < he_arg_0; p++) {
        if (isPrime[p]) {
            for (int64_t i = p * p; i < he_arg_0; i += p) {
                isPrime[i] = false;
            }
        }
    }

    size_t count = 0;
    for (int64_t p = 2; p < he_arg_0; p++) {
        if (isPrime[p]) {
            count++;
        }
    }

    int64_t *primes = malloc(count * sizeof(int64_t));
    if (!primes && count > 0) {
        free(isPrime);
        return (he_list_87ed8c84ed){NULL, 0};
    }

    size_t index = 0;
    for (int64_t p = 2; p < he_arg_0; p++) {
        if (isPrime[p]) {
            primes[index++] = p;
        }
    }

    free(isPrime);
    return (he_list_87ed8c84ed){primes, count};
}