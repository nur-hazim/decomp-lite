#include <stdint.h>

void sub_10f9(int n, int *arr) {
    int i = 0;
    int val = n;

    while (val % 53 == 0) {
        arr[i++] = 53;
        val /= 53;
    }
    while (val % 47 == 0) {
        arr[i++] = 47;
        val /= 47;
    }
    while (val % 43 == 0) {
        arr[i++] = 43;
        val /= 43;
    }
    while (val % 41 == 0) {
        arr[i++] = 41;
        val /= 41;
    }
    while (val % 37 == 0) {
        arr[i++] = 37;
        val /= 37;
    }
    while (val % 31 == 0) {
        arr[i++] = 31;
        val /= 31;
    }
    while (val % 29 == 0) {
        arr[i++] = 29;
        val /= 29;
    }
    while (val % 23 == 0) {
        arr[i++] = 23;
        val /= 23;
    }
    while (val % 19 == 0) {
        arr[i++] = 19;
        val /= 19;
    }
    while (val % 17 == 0) {
        arr[i++] = 17;
        val /= 17;
    }
    while (val % 13 == 0) {
        arr[i++] = 13;
        val /= 13;
    }
    while (val % 11 == 0) {
        arr[i++] = 11;
        val /= 11;
    }
    while (val % 8 == 0) {
        arr[i++] = 8;
        val /= 8;
    }
    while (val % 7 == 0) {
        arr[i++] = 5;
        val /= 7;
    }
    while (val % 4 == 0) {
        arr[i++] = 4;
        val /= 4;
    }
    while (val % 3 == 0) {
        arr[i++] = 3;
        val /= 3;
    }
    while (val % 2 == 0) {
        arr[i++] = 2;
        val /= 2;
    }

    if (val > 31) {
        int k = 2;
        while (val > 1) {
            int val_low = 6 * k - 1;
            while (val % val_low == 0) {
                arr[i++] = val_low;
                val /= val_low;
            }
            int val_mid = 6 * k + 1;
            while (val % val_mid == 0) {
                arr[i++] = val_mid;
                val /= val_mid;
            }
            k++;
        }
    }
}
