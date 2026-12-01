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

/**
 * Given a grid with N rows and N columns (N >= 2) containing integers [1, N*N],
 * find the lexicographically smallest path of length k.
 * The strategy is to start at cell containing 1, move to its smallest neighbor,
 * and then oscillate between that neighbor and 1 for the remainder of the path.
 */
he_list_87ed8c84ed he_HumanEval_129_minPath(he_list_06593891c3 he_arg_0, int64_t he_arg_1) {
    int N = (int)he_arg_0.length;
    int r = -1, c = -1;

    // Find the position of 1 in the grid
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (he_arg_0.data[i].data[j] == 1) {
                r = i;
                c = j;
                break;
            }
        }
        if (r != -1) break;
    }

    // Find the smallest neighbor of cell containing 1
    int64_t min_neighbor = -1;
    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};

    for (int i = 0; i < 4; i++) {
        int nr = r + dr[i];
        int nc = c + dc[i];
        if (nr >= 0 && nr < N && nc >= 0 && nc < N) {
            int64_t val = he_arg_0.data[nr].data[nc];
            if (min_neighbor == -1 || val < min_neighbor) {
                min_neighbor = val;
            }
        }
    }

    // Allocate result list
    he_list_87ed8c84ed result;
    result.length = (size_t)he_arg_1;
    result.data = (int64_t *)malloc(he_arg_1 * sizeof(int64_t));
    if (!result.data) {
        // In a real scenario, handle allocation failure. 
        // For this task, we assume malloc succeeds.
        return result;
    }

    // The lexicographically smallest path is [1, min_neighbor, 1, min_neighbor, ...]
    for (int64_t i = 0; i < he_arg_1; i++) {
        if (i % 2 == 0) {
            result.data[i] = 1;
        } else {
            result.data[i] = min_neighbor;
        }
    }

    return result;
}
