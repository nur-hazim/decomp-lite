#include <stddef.h>

int remove_duplicates(long *arr, int n) {
    if (n <= 1) {
        return n;
    }

    int write_idx = 1;
    int read_idx = n - 1;

    while (read_idx >= write_idx) {
        long current_val = arr[write_idx];
        int found_duplicate = 0;

        for (int i = 0; i < write_idx; i++) {
            if (arr[i] == current_val) {
                found_duplicate = 1;
                break;
            }
        }

        if (found_duplicate) {
            arr[write_idx] = arr[read_idx];
            read_idx--;
        } else {
            write_idx++;
        }
    }

    return write_idx;
}
