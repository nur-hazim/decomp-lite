#include <stdio.h>

int find_element_index(float *arr, int n, float target) {
    int low = 0;
    int high = n + 1;
    int mid;
    int res;
    int flag = 0;
    float *ptr = arr;

    if (n == 1) {
        flag = 1;
    } else if (n > 1 && arr[1] > arr[0]) {
        flag = 1;
    }

    // The assembly performs a pointer subtraction: ptr = ptr - 1.
    // This means ptr[i] corresponds to original_arr[i-1].
    float *base_ptr = (float *)((char *)arr - sizeof(float));

    while (high - low > 1) {
        mid = (low + high) / 2;
        if (flag == 1) {
            if (target >= base_ptr[mid]) {
                low = mid;
            } else {
                high = mid;
            }
        } else {
            if (target < base_ptr[mid]) {
                low = mid;
            } else {
                high = mid;
            }
        }
    }

    if (n > 0 && arr[0] == target) {
        res = 1;
    } else if (n > 0 && arr[n - 1] == target) {
        res = n - 1;
    } else {
        res = low;
    }

    return res - 1;
}
