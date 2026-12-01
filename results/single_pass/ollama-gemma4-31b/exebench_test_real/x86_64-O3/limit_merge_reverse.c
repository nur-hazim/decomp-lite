#include <stddef.h>

void merge(int *src, int *dst, int low, int mid, int high, int n) {
    if (low <= mid && mid < high) {
        int i = mid;
        int j = high;
        int k = n - 1;

        while (i >= low && j > mid) {
            if (src[i] <= src[j]) {
                dst[k--] = src[i--];
            } else {
                dst[k--] = src[j--];
            }
        }

        while (j > mid) {
            dst[k--] = src[j--];
        }

        while (i >= low) {
            dst[k--] = src[i--];
        }
    } else if (n > 0) {
        int i = mid;
        int k = n - 1;
        while (i <= high && k >= 0) {
            dst[k--] = src[i++];
        }
    }
}
