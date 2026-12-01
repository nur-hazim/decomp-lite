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
// Given a positive integer, obtain its roman numeral equivalent as a string,
// and return it in lowercase.
// Restrictions: 1 <= num <= 1000
// Examples:
// >>> int_to_mini_roman(19)
// 'xix'
// >>> int_to_mini_roman(152)
// 'clii'
// >>> int_to_mini_roman(426)
// 'cdxxvi'
// he_arg_0: Python parameter number (int)
char * he_HumanEval_156_int_to_mini_roman(int64_t he_arg_0) {
    static const int values[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    static const char *symbols[] = {"m", "cm", "d", "cd", "c", "xc", "l", "xl", "x", "ix", "v", "iv", "i"};

    char buffer[20];
    int pos = 0;

    for (int i = 0; i < 13; i++) {
        while (he_arg_0 >= values[i]) {
            const char *s = symbols[i];
            while (*s) {
                buffer[pos++] = *s++;
            }
            he_arg_0 -= values[i];
        }
    }
    buffer[pos] = '\0';

    char *result = (char *)malloc(pos + 1);
    if (result) {
        memcpy(result, buffer, pos + 1);
    }
    return result;
}