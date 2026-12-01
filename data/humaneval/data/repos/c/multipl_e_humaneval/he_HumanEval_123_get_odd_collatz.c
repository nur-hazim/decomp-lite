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
// Given a positive integer n, return a sorted array that has the odd numbers in collatz sequence.
// The Collatz conjecture is a conjecture in mathematics that concerns a sequence defined
// as follows: start with any positive integer n. Then each term is obtained from the 
// previous term as follows: if the previous term is even, the next term is one half of 
// the previous term. If the previous term is odd, the next term is 3 times the previous
// term plus 1. The conjecture is that no matter what value of n, the sequence will always reach 1.
// Note: 
//     1. Collatz(1) is [1].
//     2. returned array sorted in increasing order.
// For example:
// get_odd_collatz(5) returns [1, 5] # The collatz sequence for 5 is [5, 16, 8, 4, 2, 1], so the odd numbers are only 1, and 5.
// >>> get_odd_collatz(5) 
// [1, 5]
// he_arg_0: Python parameter n (int)
he_list_87ed8c84ed he_HumanEval_123_get_odd_collatz(int64_t he_arg_0) {
    int64_t n = he_arg_0;
    size_t capacity = 16;
    size_t count = 0;
    int64_t *odds = (int64_t *)malloc(capacity * sizeof(int64_t));

    int64_t current = n;
    while (current != 1) {
        if (current % 2 != 0) {
            if (count == capacity) {
                capacity *= 2;
                odds = (int64_t *)realloc(odds, capacity * sizeof(int64_t));
            }
            odds[count++] = current;
        }
        if (current % 2 == 0) {
            current /= 2;
        } else {
            current = 3 * current + 1;
        }
    }

    // Add the final number 1, which is always odd.
    if (count == capacity) {
        capacity++;
        odds = (int64_t *)realloc(odds, capacity * sizeof(int64_t));
    }
    odds[count++] = 1;

    // Sort the array in increasing order using Insertion Sort.
    for (size_t i = 1; i < count; i++) {
        int64_t key = odds[i];
        long long j = (long long)i - 1;
        while (j >= 0 && odds[j] > key) {
            odds[j + 1] = odds[j];
            j--;
        }
        odds[j + 1] = key;
    }

    he_list_87ed8c84ed result;
    result.data = odds;
    result.length = count;
    return result;
}