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
// I think we all remember that feeling when the result of some long-awaited
// event is finally known. The feelings and thoughts you have at that moment are
// definitely worth noting down and comparing.
// Your task is to determine if a person correctly guessed the results of a number of matches.
// You are given two arrays of scores and guesses of equal length, where each index shows a match. 
// Return an array of the same length denoting how far off each guess was. If they have guessed correctly,
// the value is 0, and if not, the value is the absolute difference between the guess and the score.
// example:
// >>> compare([1,2,3,4,5,1],[1,2,3,4,2,-2])
// [0,0,0,0,3,3]
// >>> compare([0,5,0,0,0,4],[4,1,1,0,0,-2])
// [4,4,1,0,0,6]
// he_arg_0: Python parameter game (List[int])
// he_arg_1: Python parameter guess (List[int])
he_list_87ed8c84ed he_HumanEval_152_compare(he_list_87ed8c84ed he_arg_0, he_list_87ed8c84ed he_arg_1) {
    he_list_87ed8c84ed result;
    result.length = he_arg_0.length;
    result.data = (int64_t *)malloc(sizeof(int64_t) * result.length);

    if (result.data == NULL && result.length > 0) {
        return result;
    }

    for (size_t i = 0; i < result.length; ++i) {
        int64_t diff = he_arg_0.data[i] - he_arg_1.data[i];
        result.data[i] = (diff < 0) ? -diff : diff;
    }

    return result;
}