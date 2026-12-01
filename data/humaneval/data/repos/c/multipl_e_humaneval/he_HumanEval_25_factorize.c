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
//  Return array of prime factors of given integer in the order from smallest to largest.
// Each of the factors should be listed number of times corresponding to how many times it appeares in factorization.
// Input number should be equal to the product of all factors
// >>> factorize(8)
// [2, 2, 2]
// >>> factorize(25)
// [5, 5]
// >>> factorize(70)
// [2, 5, 7]
// he_arg_0: Python parameter n (int)
he_list_87ed8c84ed he_HumanEval_25_factorize(int64_t he_arg_0) {
    he_list_87ed8c84ed result;
    result.length = 0;
    result.data = NULL;

    if (he_arg_0 < 2) {
        return result;
    }

    int64_t n = he_arg_0;
    // Max number of prime factors for a 64-bit signed int is 63 (2^62).
    int64_t *factors = malloc(64 * sizeof(int64_t));
    if (!factors) return result;

    size_t count = 0;

    // Extract factors of 2
    while (n % 2 == 0) {
        factors[count++] = 2;
        n /= 2;
    }

    // Extract odd factors
    for (int64_t i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            factors[count++] = i;
            n /= i;
        }
    }

    // If n is still > 1, then the remaining n is prime
    if (n > 1) {
        factors[count++] = n;
    }

    result.length = count;
    if (count == 0) {
        free(factors);
        result.data = NULL;
    } else {
        // Shrink to fit the actual number of factors found
        int64_t *final_data = realloc(factors, count * sizeof(int64_t));
        result.data = final_data ? final_data : factors;
    }

    return result;
}