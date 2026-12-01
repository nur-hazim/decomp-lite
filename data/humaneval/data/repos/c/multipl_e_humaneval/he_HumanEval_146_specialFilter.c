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
// Write a function that takes an array of numbers as input and returns 
// the number of elements in the array that are greater than 10 and both 
// first and last digits of a number are odd (1, 3, 5, 7, 9).
// For example:
// >>> specialFilter([15, -73, 14, -15])
// 1 
// >>> specialFilter([33, -2, -3, 45, 21, 109])
// 2
// he_arg_0: Python parameter nums (List[int])
int64_t he_HumanEval_146_specialFilter(he_list_87ed8c84ed he_arg_0) {
    int64_t count = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        int64_t num = he_arg_0.data[i];
        if (num > 10) {
            int64_t last_digit = num % 10;
            if (last_digit % 2 != 0) {
                int64_t first_digit = num;
                while (first_digit >= 10) {
                    first_digit /= 10;
                }
                if (first_digit % 2 != 0) {
                    count++;
                }
            }
        }
    }
    return count;
}