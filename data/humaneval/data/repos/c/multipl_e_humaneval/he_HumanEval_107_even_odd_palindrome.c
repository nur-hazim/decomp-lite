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

typedef struct { int64_t item0; int64_t item1; } he_tuple_7121a97080;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// Given a positive integer n, return a struct that has the number of even and odd
// integer palindromes that fall within the range(1, n), inclusive.
// Example 1:
// >>> even_odd_palindrome(3)
// (1, 2)
//     Explanation:
//     Integer palindrome are 1, 2, 3. one of them is even, and two of them are odd.
// Example 2:
// >>> even_odd_palindrome(12)
// (4, 6)
//     Explanation:
//     Integer palindrome are 1, 2, 3, 4, 5, 6, 7, 8, 9, 11. four of them are even, and 6 of them are odd.
// Note:
//     1. 1 <= n <= 10^3
//     2. returned struct has the number of even and odd integer palindromes respectively.
// he_arg_0: Python parameter n (int)
he_tuple_7121a97080 he_HumanEval_107_even_odd_palindrome(int64_t he_arg_0) {
    int64_t even_count = 0;
    int64_t odd_count = 0;

    for (int64_t i = 1; i <= he_arg_0; ++i) {
        int64_t original = i;
        int64_t reversed = 0;
        int64_t temp = i;

        while (temp > 0) {
            reversed = reversed * 10 + (temp % 10);
            temp /= 10;
        }

        if (original == reversed) {
            if (original % 2 == 0) {
                even_count++;
            } else {
                odd_count++;
            }
        }
    }

    he_tuple_7121a97080 result = {even_count, odd_count};
    return result;
}