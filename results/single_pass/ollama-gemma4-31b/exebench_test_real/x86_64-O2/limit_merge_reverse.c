#include <stddef.h>

void partition_elements(int *src, int *dst, int low, int mid, int high, int n) {
    if (mid >= low && mid < high && n > 0) {
        int i = n - 1;
        int m = mid;
        int h = high;

        while (m >= low && m < h && i >= 0) {
            if (src[h] > src[m]) {
                h--;
            } else {
                dst[i--] = src[h];
                m--;
            }
        }

        if (i >= 0) {
            while (i >= 0 && h >= low && m < h) {
                dst[i--] = src[h--];
            }
            while (i >= 0 && m >= low) {
                dst[i--] = src[m--];
            }
        }
    } else if (n > 0 && mid >= low) {
        int i = n - 1;
        int m = mid;
        if (i >= 0) {
            dst[i--] = src[m--];
            while (i >= 0 && m >= low) {
                dst[i--] = src[m--];
            }
        }
    }
}
