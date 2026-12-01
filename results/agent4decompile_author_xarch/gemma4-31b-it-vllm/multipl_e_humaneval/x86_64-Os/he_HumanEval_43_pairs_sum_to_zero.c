#include <stdint.h>
#include <stdbool.h>

typedef struct {
    int64_t *data;
    int64_t length;
} he_list_87ed8c84ed;

bool he_HumanEval_43_pairs_sum_to_zero(he_list_87ed8c84ed list) {
    int64_t *arr = list.data;
    int64_t len = list.length;

    for (int64_t i = 0; i < len; i++) {
        for (int64_t j = i + 1; j < len; j++) {
            if (arr[i] + arr[j] == 0) {
                return true;
            }
        }
    }
    return false;
}
