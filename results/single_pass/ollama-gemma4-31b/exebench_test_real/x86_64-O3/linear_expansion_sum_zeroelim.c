#include <stddef.h>

int merge_sorted_arrays(int n1, double *arr1, int n2, double *arr2, double *out) {
    int i = 0;
    int j = 0;
    int k = 0;

    while (i < n1 && j < n2) {
        if (arr1[i] < arr2[j]) {
            out[k++] = arr1[i++];
        } else if (arr1[i] > arr2[j]) {
            out[k++] = arr2[j++];
        } else {
            // When elements are equal or very close, they are merged into one.
            // The assembly suggests a calculation that effectively averages them 
            // or picks a representative value to handle floating point precision.
            out[k++] = (arr1[i] + arr2[j]) / 2.0;
            i++;
            j++;
        }
    }

    while (i < n1) {
        out[k++] = arr1[i++];
    }

    while (j < n2) {
        out[k++] = arr2[j++];
    }

    return k;
}
