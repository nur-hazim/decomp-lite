#include <stdlib.h>
#include <stdint.h>

typedef struct {
    int64_t *data;
    int64_t length;
} he_list_87ed8c84ed;

he_list_87ed8c84ed he_HumanEval_30_get_positive(he_list_87ed8c84ed list) {
    int64_t count = 0;
    for (int64_t i = 0; i < list.length; i++) {
        if (list.data[i] > 0) {
            count++;
        }
    }

    if (count == 0) {
        return (he_list_87ed8c84ed){.data = NULL, .length = 0};
    }

    int64_t *result_data = (int64_t *)malloc(count * sizeof(int64_t));
    if (result_data == NULL) {
        return (he_list_87ed8c84ed){.data = NULL, .length = 0};
    }

    int64_t index = 0;
    for (int64_t i = 0; i < list.length; i++) {
        if (list.data[i] > 0) {
            result_data[index++] = list.data[i];
        }
    }

    return (he_list_87ed8c84ed){.data = result_data, .length = count};
}
