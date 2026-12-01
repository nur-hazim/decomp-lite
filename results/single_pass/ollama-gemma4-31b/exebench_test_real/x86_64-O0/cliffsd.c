#include <stdio.h>

void calculate_normalized_difference(double *arr1, int *n1, double *arr2, int *n2, double *result) {
    *result = 0.0;
    for (int i = 0; i < *n2; i++) {
        int count = 0;
        for (int j = 0; j < *n1; j++) {
            if (arr2[i] > arr1[j]) {
                count--;
            } else if (arr1[j] > arr2[i]) {
                count++;
            }
        }
        *result += (double)count / *n2;
    }
    *result /= *n1;
}
