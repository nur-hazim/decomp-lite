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
// You will be given a number in decimal form and your task is to convert it to
// binary format. The function should return a string, with each character representing a binary
// number. Each character in the string will be '0' or '1'.
// There will be an extra couple of characters 'db' at the beginning and at the end of the string.
// The extra characters are there to help with the format.
// Examples:
// >>> decimal_to_binary(15)
// "db1111db"
// >>> decimal_to_binary(32)
// "db100000db"
// he_arg_0: Python parameter decimal (int)
char * he_HumanEval_79_decimal_to_binary(int64_t he_arg_0) {
    if (he_arg_0 == 0) {
        char *res = malloc(6);
        if (!res) return NULL;
        strcpy(res, "db0db");
        return res;
    }

    int64_t n = he_arg_0;
    int len = 0;
    int64_t temp = n;
    while (temp > 0) {
        temp /= 2;
        len++;
    }

    char *res = malloc(len + 5);
    if (!res) return NULL;

    res[0] = 'd';
    res[1] = 'b';
    for (int i = len - 1; i >= 0; i--) {
        res[i + 2] = (n % 2) ? '1' : '0';
        n /= 2;
    }
    res[len + 2] = 'd';
    res[len + 3] = 'b';
    res[len + 4] = '\0';

    return res;
}