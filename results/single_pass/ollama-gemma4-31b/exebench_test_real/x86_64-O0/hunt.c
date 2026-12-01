#include <stdio.h>

void galloping_search(float *arr, int start_idx, float target, long *out_idx) {
    int flag = (arr[start_idx] > arr[start_idx + 1]);
    long current_idx;
    long step = 1;

    if (*out_idx == 0 || *out_idx < start_idx) {
        *out_idx = 0;
        current_idx = (long)start_idx + 1;
    } else {
        step = 1;
        while ((target >= arr[*out_idx]) == flag) {
            if (*out_idx == start_idx) {
                break;
            }
            *out_idx++;
            current_idx = *out_idx;
            while ((target >= arr[current_idx]) != flag) {
                *out_idx = current_idx;
                step *= 2;
                current_idx = *out_idx + step;
                if (current_idx >= start_idx) {
                    current_idx = (long)start_idx + 1;
                }
            }
        }

        while ((target >= arr[*out_idx]) != flag) {
            if (*out_idx == 1) {
                *out_idx = 0;
                return;
            }
            *out_idx--;
            current_idx = *out_idx;
            while ((target >= arr[current_idx]) == flag) {
                current_idx = *out_idx;
                step *= 2;
                if (step >= current_idx) {
                    *out_idx = 0;
                    goto binary_search;
                }
                *out_idx = current_idx - step;
            }
        }
    }

binary_search:
    while (current_idx - *out_idx != 1) {
        long mid = (*out_idx + current_idx) / 2;
        if ((target >= arr[mid]) == flag) {
            *out_idx = mid;
        } else {
            current_idx = mid;
        }
    }
}
