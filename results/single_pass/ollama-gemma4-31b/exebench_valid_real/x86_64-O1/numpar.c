#include <stdlib.h>

void count_unique_elements(double *arr, int *n_ptr, int *count_ptr) {
    int n = *n_ptr;
    if (n <= 0) {
        return;
    }

    // Allocate temporary buffer on the stack to track indices of duplicate elements.
    // The assembly shows a dynamic stack allocation based on n.
    int *temp_indices = (int *)alloca(n * sizeof(int));
    int duplicates_count = 0;

    for (int i = 0; i < n - 1; i++) {
        // Check if the current index 'i' has already been marked as a duplicate.
        int is_duplicate_i = 0;
        for (int k = 0; k < duplicates_count; k++) {
            if (temp_indices[k] == i) {
                is_duplicate_i = 1;
                break;
            }
        }
        if (is_duplicate_i) {
            continue;
        }

        // Compare the element at index 'i' with all subsequent elements.
        for (int j = i + 1; j < n; j++) {
            // Check if the current index 'j' has already been marked as a duplicate.
            int is_duplicate_j = 0;
            for (int k = 0; k < duplicates_count; k++) {
                if (temp_indices[k] == j) {
                    is_duplicate_j = 1;
                    break;
                }
            }
            if (is_duplicate_j) {
                continue;
            }

            // If the values are equal, mark index 'j' as a duplicate and decrement the count.
            if (arr[i] == arr[j]) {
                temp_indices[duplicates_count++] = j;
                (*count_ptr)--;
            }
        }
    }
}
