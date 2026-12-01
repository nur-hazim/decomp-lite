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
// In this problem, you will implement a function that takes two lists of numbers,
// and determines whether it is possible to perform an exchange of elements
// between them to make lst1 an array of only even numbers.
// There is no limit on the number of exchanged elements between lst1 and lst2.
// If it is possible to exchange elements between the lst1 and lst2 to make
// all the elements of lst1 to be even, return "YES".
// Otherwise, return "NO".
// For example:
// >>> exchange([1, 2, 3, 4], [1, 2, 3, 4])
// "YES"
// >>> exchange([1, 2, 3, 4], [1, 5, 3, 4])
// "NO"
// It is assumed that the input lists will be non-empty.
// he_arg_0: Python parameter lst1 (List[int])
// he_arg_1: Python parameter lst2 (List[int])
char * he_HumanEval_110_exchange(he_list_87ed8c84ed he_arg_0, he_list_87ed8c84ed he_arg_1) {
    size_t odd_count1 = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        if (he_arg_0.data[i] % 2 != 0) {
            odd_count1++;
        }
    }

    size_t even_count2 = 0;
    for (size_t i = 0; i < he_arg_1.length; ++i) {
        if (he_arg_1.data[i] % 2 == 0) {
            even_count2++;
        }
    }

    if (even_count2 >= odd_count1) {
        return "YES";
    } else {
        return "NO";
    }
}