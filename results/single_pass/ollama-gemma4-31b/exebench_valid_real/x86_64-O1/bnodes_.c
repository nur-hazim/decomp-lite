#include <stdio.h>

void sub_10f9(int *n_ptr, int *array, int *indices1, int *indices2, int *out_count, int *out_flag, int *out_res1, int *out_res2) {
    int n = *n_ptr;

    if (n <= 0) {
        *out_flag = 0;
        *out_res2 = 2 * (n - 2);
        *out_res1 = 3 * (n - 2);
        return;
    }

    int count = 0;
    int found_negative = 0;
    for (int i = 0; i < n; i++) {
        if (array[indices2[i] - 1] < 0) {
            found_negative = 1;
            break;
        }
        count++;
    }

    if (!found_negative) {
        *out_flag = 0;
        *out_res2 = 2 * (n - 2);
        *out_res1 = 3 * (n - 2);
    } else {
        out_count[0] = count;
        int idx = indices2[count];
        int mid = indices1[idx - 1];
        int val = array[mid - 1];

        int current_val = val;
        int i = 1;
        while (current_val != count) {
            out_count[i] = current_val;
            int next_idx = indices2[current_val - 1];
            int next_mid = indices1[next_idx - 1];
            int next_val = array[next_mid - 1];

            if (next_val == count) {
                out_count[i] = current_val;
                break;
            }
            current_val = next_val;
            i++;
        }

        int val_found = current_val;
        *out_flag = val_found;
        *out_res2 = 2 * n - val_found - 2;
        *out_res1 = 3 * n - val_found - 3;
    }
}
