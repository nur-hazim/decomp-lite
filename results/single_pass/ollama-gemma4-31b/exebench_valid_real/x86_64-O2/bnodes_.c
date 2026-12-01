#include <stdio.h>

void sub_1100(int *n_ptr, int *array1, int *array2, int *array3, int *out_array, int *out_val2_ptr, int *out_val3_ptr, int *out_val4_ptr) {
    int n = *n_ptr;

    if (n <= 0) {
        int m = n - 2;
        *out_val2_ptr = 0;
        *out_val4_ptr = 2 * m;
        *out_val3_ptr = 3 * m;
        return;
    }

    int count = 1;
    int i = 0;
    while (count < n) {
        int idx = array2[i];
        if (idx <= 0 || array1[idx - 1] < 0) {
            break;
        }
        count++;
        i++;
    }

    if (count < n) {
        int m = count - 2;
        *out_val2_ptr = 0;
        *out_val4_ptr = 2 * m;
        *out_val3_ptr = 3 * m;
        return;
    }

    out_array[0] = count;

    int idx_final = array2[i];
    int val_mid = (idx_final >= 1) ? array1[idx_final - 1] : 0;
    int final_val = (val_mid >= 1) ? array1[val_mid - 1] : 0;

    if (final_val == count) {
        *out_val2_ptr = 1;
    } else {
        int j = 2;
        int current_val = final_val;
        while (1) {
            out_array[j - 1] = current_val;
            int next_idx = (current_val >= 1) ? array3[current_val - 1] : 0;
            int mid_val = (next_idx >= 1) ? array2[next_idx - 1] : 0;
            current_val = (mid_val >= 1) ? array1[mid_val - 1] : 0;

            if (current_val == count) {
                break;
            }
            j++;
        }
        *out_val2_ptr = j;
    }

    int v2 = *out_val2_ptr;
    int res4 = 2 * n - v2 - 2;
    *out_val4_ptr = res4;
    *out_val3_ptr = res4 + n - 1;
}
