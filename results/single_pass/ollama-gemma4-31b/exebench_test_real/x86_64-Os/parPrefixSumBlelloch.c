#include <stdint.h>

int process_array(int *arr, int n, int val) {
    int count = 0;
    for (int i = 1; i < n; ) {
        int divisor = 2 * i;
        if (val % divisor == 0) {
            arr[val + divisor - 1] += arr[i + val - 1];
        }
        count++;
        i = divisor;
    }

    if (val == 0) {
        arr[n - 1] = 0;
    }

    int c = 1 << (count - 1);
    while (c > 0) {
        int divisor = 2 * c;
        if (val % divisor == 0) {
            int temp = arr[c + val - 1];
            arr[c + val - 1] = arr[divisor + val - 1];
            arr[divisor + val - 1] = arr[divisor + val - 1] + temp;
        }
        c >>= 1;
    }

    return arr[val];
}
