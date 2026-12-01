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
// You're a hungry rabbit, and you already have eaten a certain number of carrots,
// but now you need to eat more carrots to complete the day's meals.
// you should return an array of [ total number of eaten carrots after your meals,
//                                 the number of carrots left after your meals ]
// if there are not enough remaining carrots, you will eat all remaining carrots, but will still be hungry.
// Example:
// >>> eat(5, 6, 10)
// [11, 4]
// >>> eat(4, 8, 9)
// [12, 1]
// >>> eat(1, 10, 10)
// [11, 0]
// >>> eat(2, 11, 5)
// [7, 0]
// Variables:
// @number : integer
//     the number of carrots that you have eaten.
// @need : integer
//     the number of carrots that you need to eat.
// @remaining : integer
//     the number of remaining carrots thet exist in stock
// Constrain:
// * 0 <= number <= 1000
// * 0 <= need <= 1000
// * 0 <= remaining <= 1000
// Have fun :)
// he_arg_0: Python parameter number (int)
// he_arg_1: Python parameter need (int)
// he_arg_2: Python parameter remaining (int)
he_list_87ed8c84ed he_HumanEval_159_eat(int64_t he_arg_0, int64_t he_arg_1, int64_t he_arg_2) {
    int64_t eaten_now = (he_arg_1 < he_arg_2) ? he_arg_1 : he_arg_2;
    int64_t total_eaten = he_arg_0 + eaten_now;
    int64_t left = he_arg_2 - eaten_now;

    he_list_87ed8c84ed result;
    result.length = 2;
    result.data = (int64_t *)malloc(sizeof(int64_t) * 2);
    if (result.data != NULL) {
        result.data[0] = total_eaten;
        result.data[1] = left;
    }
    return result;
}