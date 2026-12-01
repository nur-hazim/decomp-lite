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
// Your task is to implement a function that will simplify the expression
// x * n. The function returns true if x * n evaluates to a whole number and false
// otherwise. Both x and n, are string representation of a fraction, and have the following format,
// <numerator>/<denominator> where both numerator and denominator are positive whole numbers.
// You can assume that x, and n are valid fractions, and do not have zero as denominator.
// >>> simplify("1/5", "5/1")
// True
// >>> simplify("1/6", "2/1")
// False
// >>> simplify("7/10", "10/2")
// False
// he_arg_0: Python parameter x (str)
// he_arg_1: Python parameter n (str)
bool he_HumanEval_144_simplify(char * he_arg_0, char * he_arg_1) {
    char *end;
    long long a = strtoll(he_arg_0, &end, 10);
    long long b = strtoll(end + 1, NULL, 10);

    long long c = strtoll(he_arg_1, &end, 10);
    long long d = strtoll(end + 1, NULL, 10);

    long long numerator = a * c;
    long long denominator = b * d;

    return (numerator % denominator == 0);
}