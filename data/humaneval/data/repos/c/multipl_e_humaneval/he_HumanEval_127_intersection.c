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
// You are given two intervals,
// where each interval is a pair of integers. For example, interval = (start, end) = (1, 2).
// The given intervals are closed which means that the interval (start, end)
// includes both start and end.
// For each given interval, it is assumed that its start is less or equal its end.
// Your task is to determine whether the length of intersection of these two 
// intervals is a prime number.
// Example, the intersection of the intervals (1, 3), (2, 4) is (2, 3)
// which its length is 1, which not a prime number.
// If the length of the intersection is a prime number, return "YES",
// otherwise, return "NO".
// If the two intervals don't intersect, return "NO".
// [input/output] samples:
// >>> intersection((1, 2), (2, 3))
// "NO"
// >>> intersection((-1, 1), (0, 4))
// "NO"
// >>> intersection((-3, -1), (-5, 5))
// "YES"
// he_arg_0: Python parameter interval1 (Tuple[int, int])
// he_arg_1: Python parameter interval2 (Tuple[int, int])
char * he_HumanEval_127_intersection(he_tuple_7121a97080 he_arg_0, he_tuple_7121a97080 he_arg_1) {
    int64_t s = (he_arg_0.item0 > he_arg_1.item0) ? he_arg_0.item0 : he_arg_1.item0;
    int64_t e = (he_arg_0.item1 < he_arg_1.item1) ? he_arg_0.item1 : he_arg_1.item1;

    if (s > e) {
        return "NO";
    }

    int64_t length = e - s;

    if (length < 2) {
        return "NO";
    }

    for (int64_t i = 2; i * i <= length; i++) {
        if (length % i == 0) {
            return "NO";
        }
    }

    return "YES";
}