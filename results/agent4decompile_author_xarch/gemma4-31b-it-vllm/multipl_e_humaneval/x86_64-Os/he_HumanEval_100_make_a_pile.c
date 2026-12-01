#include <stdlib.h>
#include <stdint.h>

typedef struct {
    int64_t *data;
    int64_t length;
} he_list_87ed8c84ed;

he_list_87ed8c84ed he_HumanEval_100_make_a_pile(int64_t n) {
    he_list_87ed8c84ed result;
    result.length = n;
    result.data = (int64_t *)malloc(n * sizeof(int64_t));
    if (result.data != NULL) {
        for (int64_t i = 0; i < n; i++) {
            result.data[i] = n + (2 * i);
        }
    }
    return result;
}
