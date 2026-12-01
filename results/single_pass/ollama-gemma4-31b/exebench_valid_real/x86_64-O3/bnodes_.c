#include <stdio.h>

void sub_1100(int *n_ptr, int *array1, int *array2, int *array3, int *out_val1, int *out_val2, int *out_val3, int *out_val4) {
    int count = *n_ptr;

    if (count <= 0) {
        *out_val2 = 0;
        *out_val4 = (count - 2) * 2;
        *out_val3 = (count - 2) * 3;
        return;
    }

    int i = 1;
    while (i <= count) {
        int idx = array3[i - 1];
        if (idx < 0 || array1[idx - 1] >= 0) {
            i++;
        } else {
            break;
        }
    }

    if (i > count) {
        *out_val2 = 0;
        *out_val4 = (count - 2) * 2;
        *out_val3 = (count - 2) * 3;
        return;
    }

    out_val1[0] = i;
    int idx2 = array3[i - 1];
    int val2 = array2[idx2 - 1];
    int val3 = array1[val2 - 1];

    int res_j;
    if (val3 == i) {
        res_j = 1;
    } else {
        int j = 2;
        while (1) {
            out_val1[j - 1] = val3;
            int idx3 = array3[val3 - 1];
            int val4 = array2[idx3 - 1];
            val3 = array1[val4 - 1];
            if (val3 == i) {
                break;
            }
            j++;
        }
        res_j = j - 1;
    }

    *out_val2 = res_j;
    *out_val4 = 2 * count - res_j - 2;
    *out_val3 = 3 * count - res_j - 3;
}
