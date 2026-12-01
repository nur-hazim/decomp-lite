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
//  Find the shortest palindrome that begins with a supplied string.
// Algorithm idea is simple:
// - Find the longest postfix of supplied string that is a palindrome.
// - Append to the end of the string reverse of a string prefix that comes before the palindromic suffix.
// >>> make_palindrome('')
// ''
// >>> make_palindrome('cat')
// 'catac'
// >>> make_palindrome('cata')
// 'catac'
// he_arg_0: Python parameter string (str)
char * he_HumanEval_10_make_palindrome(char * he_arg_0) {
    if (!he_arg_0) return NULL;

    int n = (int)strlen(he_arg_0);
    int i = 0;

    while (i < n) {
        bool is_pal = true;
        for (int left = i, right = n - 1; left < right; left++, right--) {
            if (he_arg_0[left] != he_arg_0[right]) {
                is_pal = false;
                break;
            }
        }
        if (is_pal) break;
        i++;
    }

    // The prefix to reverse is from index 0 to i-1. Its length is i.
    char *result = (char *)malloc((n + i + 1) * sizeof(char));
    if (!result) return NULL;

    strcpy(result, he_arg_0);
    for (int j = 0; j < i; j++) {
        result[n + j] = he_arg_0[i - 1 - j];
    }
    result[n + i] = '\0';

    return result;
}