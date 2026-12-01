#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

typedef struct {
    double *data;
    unsigned long length;
} he_list_9ecf55af63;

double he_HumanEval_4_mean_absolute_deviation(he_list_9ecf55af63 list) {
    if (list.length == 0) {
        return 0.0;
    }

    double sum = 0.0;
    for (unsigned long i = 0; i < list.length; i++) {
        sum += list.data[i];
    }
    double mean = sum / list.length;

    double abs_diff_sum = 0.0;
    for (unsigned long i = 0; i < list.length; i++) {
        abs_diff_sum += fabs(list.data[i] - mean);
    }

    return abs_diff_sum / list.length;
}
