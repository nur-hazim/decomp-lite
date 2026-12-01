#include <stddef.h>

void sub_112e(int *src, int *dst, int low, int mid, int high, int len) {
    if (mid >= low && mid < high && len > 0) {
        int i = mid;
        int j = high;
        int k = len - 1;

        while (i >= low && j > mid) {
            if (src[i] < src[j]) {
                dst[k--] = len;
                j--;
            } else {
                dst[k--] = src[i];
                i--;
            }
        }

        if (k >= 0) {
            int current_k = k;
            k--;
            if (i != mid && high != mid) {
                dst[k] = src[high];
            }
        }
    } else if (len > 0 && mid >= low) {
        dst[len - 1] = src[mid];

        if (len <= 1) {
            int i = mid - 1;
            int limit = low - 1; // Inferred from the loop structure and registers
            while (i >= limit) {
                // The assembly performs a complex index calculation for dst,
                // but it essentially copies elements in reverse.
                dst[i] = src[i];
                i--;
            }
        }
    }
}
