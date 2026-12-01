#include <stdlib.h>
#include <stdbool.h>

typedef struct {
    double *data;
    unsigned long length;
} he_list_9ecf55af63;

he_list_9ecf55af63 he_HumanEval_21_rescale_to_unit(he_list_9ecf55af63 list) {
    double *param_1 = list.data;
    unsigned long param_2 = list.length;
    double min_val;
    double max_val;
    double *result;
    double range;
    he_list_9ecf55af63 res_list = {NULL, 0};

    if (param_2 == 0) {
        return res_list;
    }

    min_val = param_1[0];
    max_val = param_1[0];

    for (unsigned long i = 1; i < param_2; i++) {
        if (param_1[i] > max_val) {
            max_val = param_1[i];
        }
        if (param_1[i] < min_val) {
            min_val = param_1[i];
        }
    }

    range = max_val - min_val;
    if (range == 0.0) {
        return res_list;
    }

    result = (double *)malloc(param_2 * sizeof(double));
    if (result == NULL) {
        return res_list;
    }

    for (unsigned long i = 0; i < param_2; i++) {
        result[i] = (param_1[i] - min_val) / range;
    }

    res_list.data = result;
    res_list.length = param_2;
    return res_list;
}
