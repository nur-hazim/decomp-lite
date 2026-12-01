#include <stdio.h>

int sub_1160(int *array, int n, int x) {
    if (n <= 1) {
        if (x == 0) {
            array[n - 1] = 0;
        }
    } else {
        int i = 1;
        int count = 0;
        while (i < n) {
            int next_i = i * 2;
            if (x % next_i == 0) {
                array[x + next_i - 1] += array[x + i - 1];
            }
            i = next_i;
            count++;
        }

        if (x == 0) {
            array[n - 1] = 0;
        }

        int j = (1 << count);
        while (j > 0) {
            int div = j * 2;
            if (x % div == 0) {
                int idx1 = x + j - 1;
                int idx2 = x + div - 1;
                int tmp = array[idx1];
                array[idx1] = array[idx2];
                array[idx2] = tmp + array[idx2];
            }
            j >>= 1;
        }
    }

    return array[x];
}
