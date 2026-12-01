#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef struct {
    int64_t *data;
    int64_t length;
} he_list_87ed8c84ed;

he_list_87ed8c84ed he_HumanEval_159_eat(long param_1, long param_2, long param_3) {
    he_list_87ed8c84ed result;
    int64_t *data = malloc(2 * sizeof(int64_t));
    
    if (data == NULL) {
        result.data = NULL;
        result.length = 0;
        return result;
    }

    if (param_3 <= param_2) {
        data[0] = param_1 + param_3;
        data[1] = 0;
    } else {
        data[0] = param_1 + param_2;
        data[1] = param_3 - param_2;
    }

    result.data = data;
    result.length = 2;
    return result;
}
