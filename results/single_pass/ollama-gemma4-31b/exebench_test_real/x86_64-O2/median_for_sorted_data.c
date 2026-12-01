#include <stddef.h>

/**
 * Calculates the median of a sorted array of doubles.
 * 
 * @param data    Pointer to the sorted array of doubles.
 * @param n       The number of elements in the array.
 * @param result  Pointer where the calculated median will be stored.
 * @return        Returns 0 upon completion.
 */
int calculate_median(double *data, int n, double *result) {
    if (n <= 0) {
        *result = 0.0;
        return 0;
    }

    // Calculate indices for the middle elements.
    // For odd n: low == high == (n-1)/2
    // For even n: low == (n-1)/2, high == n/2
    int low = (n - 1) / 2;
    int high = n / 2;

    double median = data[low];

    if (low != high) {
        // If the number of elements is even, the median is the average of the two middle elements.
        // The constant 0.5 is used for division by 2.
        median = (median + data[high]) * 0.5;
    }

    *result = median;
    return 0;
}
