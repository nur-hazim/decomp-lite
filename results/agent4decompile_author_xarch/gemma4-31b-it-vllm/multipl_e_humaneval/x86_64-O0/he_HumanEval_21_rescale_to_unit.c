#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef struct {
    double *data;
    uint64_t length;
} he_list_9ecf55af63;

he_list_9ecf55af63 he_HumanEval_21_rescale_to_unit(he_list_9ecf55af63 param_1)
{
    uint64_t n = param_1.length;
    double *data = param_1.data;
    he_list_9ecf55af63 result;
    
    if (n == 0) {
        result.data = NULL;
        result.length = 0;
        return result;
    }

    double min_val = data[0];
    double max_val = data[0];
    for (uint64_t i = 1; i < n; i++) {
        if (data[i] < min_val) {
            min_val = data[i];
        }
        if (data[i] > max_val) {
            max_val = data[i];
        }
    }

    double *res_data = (double *)malloc(n * sizeof(double));
    if (res_data == NULL) {
        result.data = NULL;
        result.length = 0;
        return result;
    }

    double diff = max_val - min_val;
    for (uint64_t i = 0; i < n; i++) {
        if (diff == 0.0) {
            res_data[i] = 0.0;
        } else {
            res_data[i] = (data[i] - min_val) / diff;
        }
    }

    result.data = res_data;
    result.length = n;
    return result;
}
