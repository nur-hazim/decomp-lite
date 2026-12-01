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
// Given a positive integer N, return the total sum of its digits in binary.
// Example
// >>> solve(1000)
// "1"
// >>> solve(150)
// "110"
// >>> solve(147)
// "1100"
// Variables:
//     @N integer
//          Constraints: 0 ≤ N ≤ 10000.
// Output:
//      a string of binary number
// he_arg_0: Python parameter N (int)
char * he_HumanEval_84_solve(int64_t he_arg_0) {
    int64_t n = he_arg_0;
    int sum = 0;
    
    if (n == 0) {
        sum = 0;
    } else {
        while (n > 0) {
            sum += (int)(n % 10);
            n /= 10;
        }
    }

    if (sum == 0) {
        char *res = (char *)malloc(2);
        if (!res) return NULL;
        strcpy(res, "0");
        return res;
    }

    char buffer[64];
    int pos = 0;
    int temp_sum = sum;
    while (temp_sum > 0) {
        buffer[pos++] = (temp_sum % 2) + '0';
        temp_sum /= 2;
    }

    char *res = (char *)malloc(pos + 1);
    if (!res) return NULL;
    for (int i = 0; i < pos; i++) {
        res[i] = buffer[pos - 1 - i];
    }
    res[pos] = '\0';

    return res;
}