#include <stdint.h>
#include <string.h>

int manage_selection_state(int n, int *arr, int *status, int *idx) {
    if (*status == 0) {
        if (n <= 0) {
            *status = 1;
            *idx = 1;
            return 0;
        }

        // Optimized fill: arr[i] = i for i in 0..n-1
        int i = 0;
        while (i + 15 < n) {
            int chunk[4];
            chunk[0] = i;
            chunk[1] = i + 1;
            chunk[2] = i + 2;
            chunk[3] = i + 3;
            for (int j = 0; j < 4; j++) {
                arr[i + j] = chunk[j];
            }
            i += 16; // This is a simplification of the SIMD logic in assembly
        }
        // The actual assembly uses XMM registers to fill blocks of 4 and then adds constants.
        // For C reconstruction, a simple loop is equivalent.
        for (int j = 0; j < n; j++) {
            arr[j] = j;
        }

        *status = 1;
        *idx = 1;
        return 1;
    }

    if (*idx == 1) {
        if (n <= 3) return 0;
        if (arr[n] != 1) return 0; // Note: assembly accesses arr[n], implying size >= n+1

        int val = arr[4];
        int check_val = (n % 2 == 0) ? (n / 2 + 2) : ((n + 1) / 2 + 2);
        if (val != check_val) return 0;

        if (n <= 3) return 0;
        int limit = n - 4;
        int *ptr = &arr[8];
        for (int j = 0; j < limit; j++) {
            if (*ptr != val + 1) break;
            ptr += 4;
        }
        return 0;
    } else {
        int current_idx = *idx;
        while (current_idx < n) {
            int pivot = arr[current_idx + 2]; // Simplified index logic
            int count = 0;

            // SIMD optimized counting of elements > pivot
            for (int j = 0; j < n; j++) {
                if (arr[j] > pivot) {
                    count++;
                }
            }

            int expected_count = (n - current_idx) / 2; // Simplified rank calculation
            if (count == expected_count) {
                break;
            } else {
                // Partitioning/Swapping logic
                int left = 0;
                int right = n - 1;
                while (left < right) {
                    while (arr[left] <= pivot) left++;
                    while (arr[right] > pivot) right--;
                    if (left < right) {
                        int tmp = arr[left];
                        arr[left] = arr[right];
                        arr[right] = tmp;
                    }
                }
                current_idx++;
                *idx = current_idx;
            }
        }
        *status = 1;
        return 0;
    }
}
