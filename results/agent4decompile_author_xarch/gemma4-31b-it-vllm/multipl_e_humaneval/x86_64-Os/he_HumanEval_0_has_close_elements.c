#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <stdbool.h>

typedef struct {
    double *data;
    long length;
} he_list_9ecf55af63;

bool he_HumanEval_0_has_close_elements(he_list_9ecf55af63 list, double threshold)
{
    long i;
    long j;
    double diff;
    double *arr = list.data;
    long len = list.length;

    for (i = 0; i < len; i++) {
        for (j = i + 1; j < len; j++) {
            diff = arr[i] - arr[j];
            if (fabs(diff) < threshold) {
                return true;
            }
        }
    }
    return false;
}
