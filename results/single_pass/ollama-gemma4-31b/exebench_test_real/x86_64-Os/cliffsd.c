#include <stddef.h>

void calculate_average_sign_difference(double *arrayA, int *sizeA, double *arrayB, int *sizeB, double *result) {
    *result = 0.0;
    int sB = *sizeB;
    int sA = *sizeA;

    for (int j = 0; j < sB; j++) {
        int count = 0;
        for (int i = 0; i < sA; i++) {
            if (arrayB[j] > arrayA[i]) {
                count--;
            } else if (arrayA[i] > arrayB[j]) {
                count++;
            }
        }
        *result += (double)count / sB;
    }

    *result /= sA;
}
