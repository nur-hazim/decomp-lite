#include <stddef.h>

void merge_descending(int *src, int *dst, int i_limit, int k_limit, int k_start, int total_count) {
    int count = total_count;
    int i = k_limit;
    int j = total_count - 1;
    int k = k_start;

    while (count > 0 && i >= i_limit && k > k_limit) {
        if (src[i] < src[k]) {
            dst[j] = src[k];
            k--;
        } else {
            dst[j] = src[i];
            i--;
        }
        j--;
        count--;
    }

    if (i > k_limit) {
        int temp_idx = k;
        while (temp_idx >= k_limit && count > 0) {
            dst[j] = src[temp_idx];
            j--;
            count--;
            temp_idx--;
        }
    } else {
        int temp_idx = i;
        while (temp_idx >= i_limit && count > 0) {
            dst[j] = src[temp_idx];
            j--;
            count--;
            temp_idx--;
        }
    }
}
