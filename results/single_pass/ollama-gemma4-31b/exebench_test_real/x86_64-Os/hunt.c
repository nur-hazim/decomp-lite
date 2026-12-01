#include <stdbool.h>

void sub_10f9(float *arr, int target_idx, int *result, float threshold) {
    bool cond = (arr[target_idx] > arr[1]);
    int low = *result;

    if (low - 1 >= target_idx) {
        *result = 0;
        return;
    }

    int i = low;
    while (i <= target_idx && (arr[i] >= threshold) == cond) {
        if (i == target_idx) break;
        int next = i + 1;
        if ((arr[next] >= threshold) != cond) {
            break;
        }
        *result = next;
        i *= 2;
    }

    int high = (i > target_idx) ? target_idx : i;
    int left = *result;
    int right = high;

    if (left == 1) {
        *result = 0;
        return;
    }

    while (left < right) {
        int mid = (left + right) / 2;
        if ((arr[mid] > threshold) == cond) {
            left = mid + 1;
        } else {
            right = mid;
        }
    }
    *result = left;
}
