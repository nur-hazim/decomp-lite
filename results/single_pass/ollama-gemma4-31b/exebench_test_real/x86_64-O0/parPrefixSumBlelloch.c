#include <stdio.h>

int sub_116e(int *array, int n, int offset) {
    int count = 0;
    int step = 1;

    while (step < n) {
        if (offset % (step * 2) == 0) {
            array[offset + 2 * step] += array[offset + step];
        }
        step *= 2;
        count++;
    }

    if (offset == 0) {
        array[n - 1] = 0;
    }

    int step2 = (count > 0) ? (1 << (count - 1)) : 0;
    while (step2 > 0) {
        if (offset % (step2 * 2) == 0) {
            int val_a = array[offset + step2];
            array[offset] = array[offset + 2 * step2];
            array[offset + 2 * step2] = val_a + array[offset + step2];
        }
        step2 /= 2;
    }

    return array[offset];
}
