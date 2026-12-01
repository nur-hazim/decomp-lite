#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef struct {
    int64_t *data;
    uint64_t length;
} he_list_87ed8c84ed;

long he_HumanEval_114_minSubArraySum(he_list_87ed8c84ed list) {
    if (list.length == 0) {
        return 0;
    }

    long min_sum = list.data[0];
    long current_sum = list.data[0];

    for (uint64_t i = 1; i < list.length; i++) {
        long val = list.data[i];
        if (current_sum > 0) {
            current_sum = val;
        } else {
            current_sum += val;
        }
        if (current_sum < min_sum) {
            min_sum = current_sum;
        }
    }

    return min_sum;
}
