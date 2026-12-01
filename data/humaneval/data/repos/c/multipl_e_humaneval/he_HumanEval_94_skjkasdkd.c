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
// You are given an array of integers.
// You need to find the largest prime value and return the sum of its digits.
// Examples:
// >>> skjkasdkd([0,3,2,1,3,5,7,4,5,5,5,2,181,32,4,32,3,2,32,324,4,3])
// 10
// >>> skjkasdkd([1,0,1,8,2,4597,2,1,3,40,1,2,1,2,4,2,5,1])
// 25
// >>> skjkasdkd([1,3,1,32,5107,34,83278,109,163,23,2323,32,30,1,9,3])
// 13
// >>> skjkasdkd([0,724,32,71,99,32,6,0,5,91,83,0,5,6])
// 11
// >>> skjkasdkd([0,81,12,3,1,21])
// 3
// >>> skjkasdkd([0,8,1,2,1,7])
// 7
// he_arg_0: Python parameter lst (List[int])
int64_t he_HumanEval_94_skjkasdkd(he_list_87ed8c84ed he_arg_0) {
    int64_t max_prime = -1;

    for (size_t i = 0; i < he_arg_0.length; ++i) {
        int64_t n = he_arg_0.data[i];
        if (n < 2) continue;
        
        bool is_prime = true;
        if (n == 2 || n == 3) {
            is_prime = true;
        } else if (n % 2 == 0 || n % 3 == 0) {
            is_prime = false;
        } else {
            for (int64_t j = 5; j * j <= n; j += 6) {
                if (n % j == 0 || n % (j + 2) == 0) {
                    is_prime = false;
                    break;
                }
            }
        }

        if (is_prime) {
            if (max_prime == -1 || n > max_prime) {
                max_prime = n;
            }
        }
    }

    if (max_prime == -1) {
        return 0;
    }

    int64_t sum = 0;
    int64_t temp = max_prime;
    while (temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }

    return sum;
}