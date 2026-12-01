#include <stdint.h>
#include <stdbool.h>

typedef struct {
    int64_t *data;
    int64_t length;
} he_list_87ed8c84ed;

bool he_HumanEval_52_below_threshold(he_list_87ed8c84ed list, int64_t threshold) {
    if (list.length == 0) {
        return true;
    }
    for (int64_t i = 0; i < list.length; i++) {
        if (list.data[i] >= threshold) {
            return false;
        }
    }
    return true;
}
