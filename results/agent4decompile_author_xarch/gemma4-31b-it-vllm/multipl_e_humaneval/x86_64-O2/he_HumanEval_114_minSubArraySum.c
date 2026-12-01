#include <stdint.h>
#include <stdbool.h>

typedef struct {
    int64_t *data;
    int64_t length;
} he_list_87ed8c84ed;

long he_HumanEval_114_minSubArraySum(he_list_87ed8c84ed list) {
    if (list.length == 0) {
        return 0;
    }

    long current_min = list.data[0];
    long global_min = list.data[0];

    for (int64_t i = 1; i < list.length; i++) {
        long val = list.data[i];
        if (current_min > 0) {
            current_min = val;
        } else {
            current_min += val;
        }

        if (current_min < global_min) {
            global_min = current_min;
        }
    }

    return global_min;
}
