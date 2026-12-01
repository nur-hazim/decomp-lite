#include <stdbool.h>
#include <math.h>

/**
 * This function merges two arrays of doubles into a third array based on 
 * their values and differences between consecutive elements.
 */
int merge_and_diff(int n1, double *arr1, int n2, double *arr2, double *out) {
    if (n1 <= 0 || n2 <= 0) return 0;

    int idx1 = 0;
    int idx2 = 0;
    int out_idx = 0;

    double val1 = arr1[0];
    double val2 = arr2[0];
    double prev_val1 = val1;
    double prev_val2 = val2;
    double current_total = 0.0;
    double result1 = 0.0;
    double result2 = 0.0;

    const double EPSILON = 1e-9; // Inferred from the constant load and comparison logic

    // The binary structure suggests a loop that processes elements of both arrays.
    // It uses a counter starting at 2 up to n1 + n2, but logically it's iterating through indices.
    for (int count = 0; count < (n1 + n2); ++count) {
        if (idx1 < n1 && idx2 < n2) {
            if (val1 < val2 - EPSILON) {
                // Process element from arr1
                result1 = val1 - prev_val1;
                current_total = val1 + prev_val1; 
                prev_val1 = val1;
                idx1++;
                if (idx1 < n1) val1 = arr1[idx1];
            } else if (val2 < val1 - EPSILON) {
                // Process element from arr2
                result2 = val2 - prev_val2;
                current_total = val2 + prev_val2;
                prev_val2 = val2;
                idx2++;
                if (idx2 < n2) val2 = arr2[idx2];
            } else {
                // Elements are approximately equal, process both
                result1 = val1 - prev_val1;
                result2 = val2 - prev_val2;
                current_total = result1 + result2;
                prev_val1 = val1;
                prev_val2 = val2;
                idx1++;
                idx2++;
                if (idx1 < n1) val1 = arr1[idx1];
                if (idx2 < n2) val2 = arr2[idx2];
            }
        } else if (idx1 < n1) {
            result1 = val1 - prev_val1;
            current_total = val1 + prev_val1;
            prev_val1 = val1;
            idx1++;
            if (idx1 < n1) val1 = arr1[idx1];
        } else if (idx2 < n2) {
            result2 = val2 - prev_val2;
            current_total = val2 + prev_val2;
            prev_val2 = val2;
            idx2++;
            if (idx2 < n2) val2 = arr2[idx2];
        } else {
            break;
        }

        // The binary writes results to the output array based on non-zero values.
        // Note: The assembly suggests these writes might happen at specific intervals or 
        // after certain conditions, but logically they follow the merge step.
        if (result2 != 0.0) {
            out[out_idx++] = result2;
        }
        if (result1 != 0.0) {
            out[out_idx++] = result1;
        }
        if (current_total != 0.0) {
            out[out_idx++] = current_total;
        }
    }

    return out_idx;
}
