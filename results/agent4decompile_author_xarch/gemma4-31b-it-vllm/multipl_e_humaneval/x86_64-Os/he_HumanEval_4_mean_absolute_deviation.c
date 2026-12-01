#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

typedef struct {
    double *data;
    long length;
} he_list_9ecf55af63;

double he_HumanEval_4_mean_absolute_deviation(he_list_9ecf55af63 list)
{
    long length = list.length;
    double *data = list.data;
    double sum = 0.0;
    double mean = 0.0;
    double abs_deviation_sum = 0.0;

    if (length == 0) {
        return 0.0;
    }

    for (long i = 0; i < length; i++) {
        sum += data[i];
    }
    mean = sum / (double)length;

    for (long i = 0; i < length; i++) {
        abs_deviation_sum += fabs(data[i] - mean);
    }

    return abs_deviation_sum / (double)length;
}
