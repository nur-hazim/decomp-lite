#include <stdio.h>

int g_limit;
int g_idx_current;
int g_status_flag;
int g_prev_idx;
int g_search_start;
int g_search_end;
int g_min_val_idx;
int g_max_val_idx;
int g_bound_low;
int g_bound_high;
int g_bin_low;
int g_bin_high;
int g_res_low;
int g_res_high;
int g_interp1;
int g_interp2;
int g_interp3;
int g_interp4;
int g_linear1;
int g_linear2;
int g_cubic1;
int g_cubic2;

double g_const1;
double g_const2;
double g_const3;

int interpolate_value(double *arr1, double *arr2, double *arr3, int idx, double target, double *result) {
    double *a1 = arr1 - 1;
    double *a2 = arr2 - 1;
    double *a3 = arr3 - 1;

    if (idx != g_limit) {
        g_idx_current = idx;
        g_status_flag = 1;
        g_prev_idx = idx;
        if (a1[g_search_start] > target) return 1;
        if (target > a1[g_search_end]) return 2;
    } else {
        if (a1[g_search_start] > target) {
            int val = g_min_val_idx;
            if (val < 2) val = 2;
            g_max_val_idx = val;
            g_bound_low = g_bound_high - 1;
            if (a1[g_bin_low] > target) {
                g_status_flag = 1;
            }
            if (a1[g_bin_high] > target) return 1;
        } else {
            if (target >= a1[g_max_val_idx]) {
                int temp = g_bound_low;
                if (idx - 1 < temp) temp = idx - 1;
                g_bin_low = temp;
                g_bin_high = g_search_end + 1;
                if (target < a1[g_res_low]) {
                    g_res_high = idx;
                }
            }
            if (target > a1[g_res_high]) return 2;
        }
    }

    while (g_bin_high - g_bin_low > 1) {
        int mid = (g_bin_low + g_bin_high) / 2;
        if (a1[mid] > target) {
            g_res_low = mid;
        } else {
            g_res_high = mid;
        }
    }

    double diff = a1[g_interp1] - a1[g_interp2];
    if (diff >= 0) return 3;

    double term1 = (a1[g_interp3] - target) / diff;
    double term2 = (target - a1[g_interp4]) / diff;

    double linear_part = a2[g_linear1] * term1 + a2[g_linear2] * term2;
    double cubic_sum = (term1 * term1 - g_const1) * term1 * a3[g_cubic1] + 
                      (term2 * term2 - g_const2) * term2 * a3[g_cubic2];

    *result = linear_part + (diff * diff * cubic_sum) / g_const3;

    return 0;
}
