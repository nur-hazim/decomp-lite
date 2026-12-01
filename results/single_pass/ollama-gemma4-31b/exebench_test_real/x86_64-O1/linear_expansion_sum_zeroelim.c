#include <stddef.h>

void merge_sorted_arrays(int n1, double *arr1, int n2, double *arr2, double *res) {
    int i = 0;
    int j = 0;
    int k = 0;

    while (i < n1 && j < n2) {
        if (arr1[i] < arr2[j]) {
            res[k++] = arr1[i++];
        } else {
            res[k++] = arr2[j++];
        }
    }

    while (i < n1) {
        res[k++] = arr1[i++];
    }

    while (j < n2) {
        res[k++] = arr2[j++];
    }
}
