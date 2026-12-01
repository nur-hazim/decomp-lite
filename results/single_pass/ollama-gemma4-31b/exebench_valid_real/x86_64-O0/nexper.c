#include <stdlib.h>

void sub_116e(int n, int *arr, int *flag1, int *flag2) {
    if (*flag1 == 0) {
        for (int j = 1; j <= n; j++) {
            arr[j] = j;
        }
        *flag1 = 1;
        *flag2 = 1;
    } else if (*flag2 == 1) {
        int temp_val = arr[1];
        arr[1] = arr[2];
        arr[2] = temp_val;
        *flag2 = 0;

        if (arr[n] == 1 && arr[1] == ((n % 2) + 2)) {
            int ok = 1;
            if (n > 3) {
                for (int j = 1; j < n - 2; j++) {
                    if (arr[j + 1] != arr[j] + 1) {
                        ok = 0;
                        break;
                    }
                }
            } else {
                ok = 0;
            }

            if (!ok) {
                *flag1 = 0;
            }
        } else {
            // No change to flag1, just return
        }
    } else {
        int sum = 0;
        for (int k = 2; k <= n; k++) {
            int val_a = arr[k];
            int count = 0;
            for (int m = 1; m < k; m++) {
                if (arr[m] < val_a) {
                    count++;
                }
            }

            if (((sum + count) % 2) * (k - 1) == count) {
                sum += count;
            } else {
                int val_b = ((sum + count + 1) % 2) * (n + 1);
                int best_m = 1;
                int current_val_b = val_b;

                for (int m = 1; m < k; m++) {
                    int diff_a = arr[m] - val_a;
                    int diff_b = arr[m] - current_val_b;
                    if ((diff_a >= 0 && diff_b < 0) || (diff_a < 0 && diff_b >= 0)) {
                        best_m = m;
                        current_val_b = arr[m];
                    }
                }

                arr[best_m] = val_a;
                arr[k] = current_val_b;
                *flag2 = 1;
                return;
            }
        }
        *flag1 = 0;
    }
}
