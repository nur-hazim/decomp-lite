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

typedef struct { char * item0; bool item1; } he_tuple_b43f68f138;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// Task
// We are given two strings s and c, you have to deleted all the characters in s that are equal to any character in c
// then check if the result string is palindrome.
// A string is called palindrome if it reads the same backward as forward.
// You should return a struct containing the result string and true/false for the check.
// Example
// >>> reverse_delete("abcde", "ae")
// ('bcd',False)
// >>> reverse_delete("abcdef", "b")
// ('acdef',False)
// >>> reverse_delete("abcdedcba", "ab")
// ('cdedc',True)
// he_arg_0: Python parameter s (str)
// he_arg_1: Python parameter c (str)
he_tuple_b43f68f138 he_HumanEval_112_reverse_delete(char * he_arg_0, char * he_arg_1) {
    size_t len_s = strlen(he_arg_0);
    size_t len_c = strlen(he_arg_1);
    
    char *filtered = (char *)malloc(len_s + 1);
    if (!filtered) {
        // Handle allocation failure if necessary, though usually not required in these tasks
        he_tuple_b43f68f138 fail = {NULL, false};
        return fail;
    }

    size_t j = 0;
    for (size_t i = 0; i < len_s; i++) {
        bool found = false;
        for (size_t k = 0; k < len_c; k++) {
            if (he_arg_0[i] == he_arg_1[k]) {
                found = true;
                break;
            }
        }
        if (!found) {
            filtered[j++] = he_arg_0[i];
        }
    }
    filtered[j] = '\0';

    bool is_palindrome = true;
    if (j > 0) {
        size_t left = 0;
        size_t right = j - 1;
        while (left < right) {
            if (filtered[left] != filtered[right]) {
                is_palindrome = false;
                break;
            }
            left++;
            right--;
        }
    } else {
        // An empty string is typically considered a palindrome
        is_palindrome = true;
    }

    he_tuple_b43f68f138 result;
    result.item0 = filtered;
    result.item1 = is_palindrome;
    return result;
}