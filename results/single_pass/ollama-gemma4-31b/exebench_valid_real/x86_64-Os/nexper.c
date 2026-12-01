#include <stdio.h>

void sub_112c(int n, int *arr, int *out1, int *out2) {
    if (*out1 == 0) {
        for (int i = 0; i < n; i++) {
            arr[i] = i + 1;
        }
        *out1 = 1;
        *out2 = 1;
        return;
    }

    if (*out2 == 1) {
        int tmp_a = arr[1];
        int tmp_b = arr[2];
        arr[2] = tmp_a;
        arr[1] = tmp_b;
        *out2 = 0;

        if (arr[n] == 1 && arr[1] == (n / 2) + 2) {
            int ok = 1;
            if (n > 3) {
                for (int i = 1; i < n - 2; i++) {
                    if (arr[i + 1] != arr[i] + 1) {
                        ok = 0;
                        break;
                    }
                }
            }
            if (ok) {
                *out1 = 0;
            }
        }
        return;
    }

    int r12_val = 1;
    while (r12_val < n) {
        int current_sum = 0;
        for (int j = 2; j <= n; j++) {
            int val_j = arr[j];
            int count = 0;
            for (int i = 1; i < r12_val; i++) {
                if (arr[i] > val_j) {
                    count++;
                }
            }
            current_sum += count;

            if ((current_sum / 2) * r12_val == count) {
                continue;
            } else {
                int next_idx = (current_sum + 1) / 2;
                int calc_val = next_idx * n;
                int val_at_idx = arr[next_idx];
                
                int r9d = val_at_idx - calc_val;
                int edi_val = val_at_idx - val_j;
                int xor_res = edi_val ^ r9d;

                int target_idx = next_idx;
                int target_val = val_at_idx;
                if (xor_res < 0) {
                    target_idx = next_idx; // Simplified from cmovs logic
                    target_val = val_at_idx;
                }

                arr[target_idx] = val_j;
                arr[j] = target_val;
                *out2 = 1;
                return;
            }
        }
        r12_val++;
    }
}
