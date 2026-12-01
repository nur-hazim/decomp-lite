#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct {
    double *data;
    size_t length;
} he_list_9ecf55af63;

double he_HumanEval_4_mean_absolute_deviation(he_list_9ecf55af63 list) {
    if (list.length == 0) {
        return 0.0;
    }

    double sum = 0.0;
    for (size_t i = 0; i < list.length; ++i) {
        sum += list.data[i];
    }
    double mean = sum / list.length;

    double abs_diff_sum = 0.0;
    for (size_t i = 0; i < list.length; ++i) {
        abs_diff_sum += fabs(list.data[i] - mean);
    }

    return abs_diff_sum / list.length;
}
