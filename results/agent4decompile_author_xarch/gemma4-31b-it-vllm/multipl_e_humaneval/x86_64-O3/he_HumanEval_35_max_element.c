#include <stdint.h>
#include <stdlib.h>

typedef struct {
    int64_t *data;
    int64_t length;
} he_list_87ed8c84ed;

long he_HumanEval_35_max_element(he_list_87ed8c84ed list) {
    if (list.length == 0) {
        return 0;
    }
    
    long max_val = list.data[0];
    for (int64_t i = 1; i < list.length; i++) {
        if (list.data[i] > max_val) {
            max_val = list.data[i];
        }
    }
    return max_val;
}
