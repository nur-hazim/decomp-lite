#include <stdio.h>

int process_array(int *arr, int n, int val) {
    int edi = 1;
    int ecx = 0;

    if (n > 1) {
        while (n > edi) {
            int old_edi = edi;
            edi *= 2;
            if (val % edi == 0) {
                arr[val + edi - 1] += arr[val + old_edi - 1];
            }
            ecx++;
        }
    } else if (val == 0) {
        arr[n - 1] = 0;
        ecx = 0; // To match the logic where ecx is used for shl
    } else {
        return arr[val];
    }

    if (val == 0) {
        arr[n - 1] = 0;
    }

    int p = 1 << (ecx - 1);
    while (p > 0) {
        p >>= 1;
        if (p <= 0) break;
        int step = p * 2;
        if (val % step == 0) {
            int i = val + p;
            int j = val + step;
            int tmp = arr[i - 1];
            arr[i - 1] = arr[j - 1];
            arr[j - 1] = tmp + arr[j - 1];
        }
    }

    return arr[val];
}
