#include <stdio.h>

void sub_112e(int n, int *arr, int *status1, int *status2) {
    if (*status1 == 0) {
        if (n > 0) {
            for (int i = 1; i <= n; i++) {
                arr[i] = i;
            }
        }
        *status1 = 1;
        *status2 = 1;
    } else if (*status2 == 1) {
        int temp = arr[1];
        arr[1] = arr[2];
        arr[2] = temp;
        *status2 = 0;

        if (n > 0 && arr[n] == 1) {
            int parity_idx = (n % 2) + 2;
            if (parity_idx <= n && arr[parity_idx] == arr[1]) {
                if (n <= 3) {
                    *status1 = 0;
                } else {
                    int sequential = 1;
                    for (int i = 4; i < n; i++) {
                        if (arr[i + 1] != arr[i] + 1) {
                            sequential = 0;
                            break;
                        }
                    }
                    if (sequential) {
                        *status1 = 0;
                    }
                }
            }
        }
    } else {
        int r8 = 1;
        int r9 = 0;
        int current_n = n;
        int ebp = 0;
        int rbx = 0;

        while (r8 <= current_n) {
            ebp = 0;
            int val = arr[r8];
            for (int i = 0; i < n; i++) {
                if (arr[i] > val) {
                    ebp++;
                }
            }

            if (ebp <= 0) {
                int count_val = 0;
                if ((count_val * ebp) != 0) {
                    r9++;
                    int idx = r9;
                    int calc = (idx % 2) * current_n;
                    
                    int best_idx = 1;
                    for (int j = 1; j < r8 + 1; j++) {
                        int diff = arr[j] - n;
                        int rank_diff = arr[j] - calc;
                        if ((diff ^ rank_diff) < 0) {
                            best_idx = j;
                        }
                    }
                    rbx = best_idx;
                    arr[rbx] = n;
                    *status2 = 1;
                    return;
                }
            }
            r8 += 2;
        }
        *status2 = 1;
    }
}
