#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

typedef struct {
    double *data;
    long length;
} he_list_9ecf55af63;

typedef struct {
    double item0;
    double item1;
} he_tuple_f4e952fca0;

he_tuple_f4e952fca0 he_HumanEval_20_find_closest_elements(he_list_9ecf55af63 list) {
    double *arr = list.data;
    long n = list.length;
    he_tuple_f4e952fca0 result = {0.0, 0.0};

    if (n < 2) {
        return result;
    }

    double min_diff = 1e308;
    for (long i = 0; i < n; i++) {
        for (long j = i + 1; j < n; j++) {
            double diff = fabs(arr[i] - arr[j]);
            if (diff < min_diff) {
                min_diff = diff;
                result.item0 = arr[i];
                result.item1 = arr[j];
            }
        }
    }

    if (result.item0 > result.item1) {
        double temp = result.item0;
        result.item0 = result.item1;
        result.item1 = temp;
    }

    return result;
}
