#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef struct {
    double *data;
    long length;
} he_list_9ecf55af63;

he_list_9ecf55af63 he_HumanEval_21_rescale_to_unit(he_list_9ecf55af63 param_1) {
    double max_val;
    double min_val;
    double current_val;
    long i;
    he_list_9ecf55af63 result;

    if (param_1.length <= 0) {
        result.data = NULL;
        result.length = 0;
        return result;
    }

    max_val = param_1.data[0];
    min_val = param_1.data[0];

    for (i = 1; i < param_1.length; i++) {
        current_val = param_1.data[i];
        if (current_val > max_val) {
            max_val = current_val;
        }
        if (current_val < min_val) {
            min_val = current_val;
        }
    }

    result.length = param_1.length;
    result.data = (double *)malloc(param_1.length * sizeof(double));
    if (result.data == NULL) {
        result.length = 0;
        return result;
    }

    double diff = max_val - min_val;
    for (i = 0; i < param_1.length; i++) {
        if (diff != 0.0) {
            result.data[i] = (param_1.data[i] - min_val) / diff;
        } else {
            result.data[i] = 0.0;
        }
    }

    return result;
}
