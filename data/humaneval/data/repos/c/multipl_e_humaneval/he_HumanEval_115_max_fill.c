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
typedef struct { he_list_87ed8c84ed *data; size_t length; } he_list_06593891c3;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// You are given a rectangular grid of wells. Each row represents a single well,
// and each 1 in a row represents a single unit of water.
// Each well has a corresponding bucket that can be used to extract water from it, 
// and all buckets have the same capacity.
// Your task is to use the buckets to empty the wells.
// Output the number of times you need to lower the buckets.
// Example 1:
// >>> max_fill([[0,0,1,0], [0,1,0,0], [1,1,1,1]], 1)
// 6
// Example 2:
// >>> max_fill([[0,0,1,1], [0,0,0,0], [1,1,1,1], [0,1,1,1]], 2)
// 5
// Example 3:
// >>> max_fill([[0,0,0], [0,0,0]], 5)
// 0
// Constraints:
//     * all wells have the same length
//     * 1 <= grid.length <= 10^2
//     * 1 <= grid[:,1].length <= 10^2
//     * grid[i][j] -> 0 | 1
//     * 1 <= capacity <= 10
// he_arg_0: Python parameter grid (List[List[int]])
// he_arg_1: Python parameter capacity (int)
int64_t he_HumanEval_115_max_fill(he_list_06593891c3 he_arg_0, int64_t he_arg_1) {
    int64_t total_dips = 0;
    for (size_t i = 0; i < he_arg_0.length; ++i) {
        he_list_87ed8c84ed row = he_arg_0.data[i];
        int64_t water_count = 0;
        for (size_t j = 0; j < row.length; ++j) {
            if (row.data[j] == 1) {
                water_count++;
            }
        }
        if (water_count > 0) {
            total_dips += (water_count + he_arg_1 - 1) / he_arg_1;
        }
    }
    return total_dips;
}