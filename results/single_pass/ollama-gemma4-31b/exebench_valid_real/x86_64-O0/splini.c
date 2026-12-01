#include <stdint.h>

extern double CONST_1, CONST_2, CONST_3, CONST_4, CONST_6, CONST_7, CONST_8, CONST_9, CONST_10;
extern uint64_t CONST_5;

void sub_116e(double *arr1, double *arr2, double *arr3, int n, double target, double *result) {
    double sum = 0.0;
    int i = 0;
    int j = 1;

    while (i < n && arr1[i] > target) {
        if (j >= n) {
            break;
        }

        double prev_val;
        if (arr1[j] > target) {
            prev_val = target;
        } else {
            prev_val = arr1[j];
        }

        double diff = arr1[j] - arr1[i];
        double t1 = (arr1[j] - prev_val) / diff;
        double t2 = (prev_val - arr1[i]) / diff;
        double s1 = t1 * t1;
        double s2 = t2 * t2;

        double sum_temp = ((CONST_1 - s1) * arr2[i] / CONST_2) + (arr2[j] * s2 / CONST_3);

        double temp_sum_s1 = CONST_4 + s1;
        uint64_t xor_val = *(uint64_t *)&temp_sum_s1 ^ CONST_5;
        double term_d = *(double *)&xor_val / CONST_6;
        double term_e = s1 / CONST_7;
        double inner = term_d + term_e;

        double term_f = arr3[i] * inner;
        double term_g = (s2 * s2 / CONST_8) - (s2 / CONST_9);
        double term_h = arr3[j] * term_g + term_f;

        sum += ((term_h * diff * diff / CONST_10) + sum_temp) * diff;

        i++;
        j++;
    }

    *result = sum;
}
