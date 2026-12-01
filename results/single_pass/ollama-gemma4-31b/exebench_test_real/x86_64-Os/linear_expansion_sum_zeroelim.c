#include <math.h>

void merge_sorted_arrays(int n1, double *arr1, int n2, double *arr2, double *result) {
    int i = 0;
    int j = 0;
    int k = 0;
    const double epsilon = 1e-9;

    while (i < n1 && j < n2) {
        if (fabs(arr1[i] - arr2[j]) < epsilon) {
            result[k++] = (arr1[i] + arr2[j]) / 2.0;
            i++;
            j++;
        } else if (arr1[i] < arr2[j]) {
            result[k++] = arr1[i++];
        } else {
            result[k++] = arr2[j++];
        }
    }

    while (i < n1) {
        result[k++] = arr1[i++];
    }

    while (j < n2) {
        result[k++] = arr2[j++];
    }
}
