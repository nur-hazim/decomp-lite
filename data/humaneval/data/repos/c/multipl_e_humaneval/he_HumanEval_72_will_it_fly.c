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
// Write a function that returns true if the object q will fly, and false otherwise.
// The object q will fly if it's balanced (it is a palindromic array) and the sum of its elements is less than or equal the maximum possible weight w.
// Example:
// >>> will_it_fly([1, 2], 5) 
// False 
// # 1+2 is less than the maximum possible weight, but it's unbalanced.
// >>> will_it_fly([3, 2, 3], 1)
// False
// # it's balanced, but 3+2+3 is more than the maximum possible weight.
// >>> will_it_fly([3, 2, 3], 9)
// True
// # 3+2+3 is less than the maximum possible weight, and it's balanced.
// >>> will_it_fly([3], 5)
// True
// # 3 is less than the maximum possible weight, and it's balanced.
// he_arg_0: Python parameter q (List[int])
// he_arg_1: Python parameter w (int)
bool he_HumanEval_72_will_it_fly(he_list_87ed8c84ed he_arg_0, int64_t he_arg_1) {
    size_t n = he_arg_0.length;
    int64_t *data = he_arg_0.data;

    // Check if the array is a palindrome (balanced)
    for (size_t i = 0; i < n / 2; ++i) {
        if (data[i] != data[n - 1 - i]) {
            return false;
        }
    }

    // Calculate the sum of elements
    int64_t total_sum = 0;
    for (size_t i = 0; i < n; ++i) {
        total_sum += data[i];
    }

    // Check if sum is less than or equal to maximum weight w
    return total_sum <= he_arg_1;
}