#include <stdint.h>
#include <stdbool.h>

typedef struct {
    int64_t *data;
    int64_t length;
} he_list_87ed8c84ed;

bool he_HumanEval_3_below_zero(he_list_87ed8c84ed list) {
    if (list.length == 0) {
        return false;
    }
    
    int64_t sum = 0;
    for (int64_t i = 0; i < list.length; i++) {
        sum += list.data[i];
        if (sum < 0) {
            return true;
        }
    }
    return false;
}
