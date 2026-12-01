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
// We have an array 'arr' of N integers arr[1], arr[2], ..., arr[N].The
// numbers in the array will be randomly ordered. Your task is to determine if
// it is possible to get an array sorted in non-decreasing order by performing 
// the following operation on the given array:
//     You are allowed to perform right shift operation any number of times.
// One right shift operation means shifting all elements of the array by one
// position in the right direction. The last element of the array will be moved to
// the starting position in the array i.e. 0th index. 
// If it is possible to obtain the sorted array by performing the above operation
// then return true else return false.
// If the given array is empty then return true.
// Note: The given array is guaranteed to have unique elements.
// For Example:
// >>> move_one_ball([3, 4, 5, 1, 2])
// True
// Explanation: By performin 2 right shift operations, non-decreasing order can
//              be achieved for the given array.
// >>> move_one_ball([3, 5, 4, 1, 2])
// False
// Explanation:It is not possible to get non-decreasing order for the given
//             array by performing any number of right shift operations.
// he_arg_0: Python parameter arr (List[int])
bool he_HumanEval_109_move_one_ball(he_list_87ed8c84ed he_arg_0) {
    if (he_arg_0.length == 0) {
        return true;
    }

    size_t n = he_arg_0.length;
    int drops = 0;

    for (size_t i = 0; i < n; i++) {
        if (he_arg_0.data[i] > he_arg_0.data[(i + 1) % n]) {
            drops++;
        }
    }

    return drops <= 1;
}