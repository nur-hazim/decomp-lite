#include <stdio.h>

void sub_1160(double *vals1, int *ids1, int *ranges, double *vals2, int *ids2, int *offsets, int range_idx, int offset_idx, double *result, int *flag) {
    int start_i = ranges[range_idx];
    int end_i = ranges[range_idx + 1];

    if (start_i >= end_i) {
        *result = 0.0;
        return;
    }

    double sum = 0.0;
    int i = start_i - 1;
    int j = offsets[offset_idx] - 1;
    int k = offset_idx + 1;

    while (k < 1000000) { // Limit is implicit in the binary's loop structure
        int limit_j = offsets[k] - 1;
        
        while (i < end_i - 1 && j < limit_j) {
            if (ids1[i] == ids2[j]) {
                sum += vals1[i] * vals2[j];
                i++;
                j++;
                *flag = 1;
            } else {
                j++;
            }
        }

        if (i >= end_i - 1) {
            break;
        }
        k++;
    }

    *result = sum;
}
