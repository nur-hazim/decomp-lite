#include <math.h>

extern double c_const1;
extern double c_const2;

void calculate_weighted_sum(double start_val, double *arr1, int n, double *arr2, double *arr3, double *result) {
    double sum = 0.0;
    for (int i = 1; i < n; ++i) {
        double prev_val = arr1[i - 1];
        if (prev_val <= start_val) {
            break;
        }

        double curr_val = arr1[i];
        double m = (curr_val < start_val) ? curr_val : start_val;
        double dx = curr_val - prev_val;

        double u = (curr_val - m) / dx;
        double v = (m - prev_val) / dx;

        double term_u = c_const2 * (u * u - u * u * u * u - c_const1) * arr3[i - 1];
        double term_v = c_const2 * (v * v * v * v - v * v) * arr3[i];

        double sum_part1 = (term_u + term_v) * dx * dx / c_const2;
        double sum_part2 = c_const2 * (arr2[i] * v * v + arr2[i - 1] * (c_const1 - u * u));

        sum += (sum_part1 + sum_part2) * dx;
    }
    *result = sum;
}
