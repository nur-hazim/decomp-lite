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
// Write a function count_nums which takes an array of integers and returns
// the number of elements which has a sum of digits > 0.
// If a number is negative, then its first signed digit will be negative:
// e.g. -123 has signed digits -1, 2, and 3.
// >>> count_nums([])
// 0
// >>> count_nums([-1, 11, -11])
// 1
// >>> count_nums([1, 1, 2])
// 3
// he_arg_0: Python parameter arr (List[int])
int64_t he_HumanEval_108_count_nums(he_list_87ed8c84ed he_arg_0) {
    int64_t count = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        int64_t x = he_arg_0.data[i];
        if (x > 0) {
            count++;
        } else if (x < 0) {
            uint64_t u = (uint64_t)-(x + 1) + 1;
            uint64_t total_sum = 0;
            uint64_t temp = u;
            while (temp > 0) {
                total_sum += temp % 10;
                temp /= 10;
            }
            uint64_t first_digit = u;
            while (first_digit >= 10) {
                first_digit /= 10;
            }
            if ((int64_t)total_sum - 2 * (int64_t)first_digit > 0) {
                count++;
            }
        }
    }
    return count;
}