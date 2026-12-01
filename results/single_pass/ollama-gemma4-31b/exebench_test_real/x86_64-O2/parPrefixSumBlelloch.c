#include <stdio.h>

int sub_1160(int *arr, int n, int k) {
    if (n <= 1) {
        if (k == 0 && n >= 1) {
            arr[n - 1] = 0;
        }
        return arr[k];
    }

    int i = 1;
    int count = 0;
    while (i * 2 < n) {
        int old_i = i;
        i *= 2;
        if (k % i == 0) {
            arr[k + i - 1] += arr[k + old_i - 1];
        }
        count++;
    }

    if (k == 0) {
        arr[n - 1] = 0;
    }

    int j = 1 << count;
    while (j > 0) {
        if (k % (2 * j) == 0) {
            int temp = arr[k + j - 1];
            arr[k + j - 1] = arr[k + 2 * j - 1];
            arr[k + 2 * j - 1] = temp + arr[k + 2 * j - 1];
        }
        j >>= 1;
    }

    return arr[k];
}
