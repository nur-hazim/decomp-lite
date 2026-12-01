#include <stdint.h>

void sub_1100(int a, int b, int c, int *out, int *res1, int *res2) {
    int max_val = a;
    if (b > max_val) max_val = b;
    if (c > max_val) max_val = c;

    if (max_val == 0) {
        *out = 0;
        *res1 = 0;
        *res2 = 0;
        return;
    }

    int mid_val = (a > c) ? a : c;
    if (mid_val > b) {
        mid_val = b;
    }

    if (max_val == mid_val) {
        *out = 0;
    } else {
        int result_out = 0;
        int diff_b_c = b - c;
        int is_a_max = (max_val == a);

        if (diff_b_c >= 0) {
            if (is_a_max) {
                int temp = (diff_b_c * 600) / max_val;
                if (temp < 0) {
                    unsigned int h = ((~temp * 0x91a2b3c5u) >> 25) + 1;
                    // SIMD lookup logic simplified
                    result_out = (int)h; 
                } else {
                    result_out = temp;
                }
            } else {
                if (b >= c) {
                    int temp = (diff_b_c * 600) / max_val;
                    if (temp < 0) {
                        unsigned int h = ((~temp * 0x91a2b3c5u) >> 25) + 1;
                        result_out = (int)h;
                    } else {
                        result_out = temp;
                    }
                } else {
                    // This path is handled by the b < c branch
                }
            }
        } else { // b < c
            if (is_a_max) {
                int temp = (diff_b_c * 60) / max_val;
                result_out = temp;
            } else {
                // Further logic for a not being max and b < c
                result_out = diff_b_c;
            }
        }

        // Final adjustments based on constants 3600, 7200, 10800
        if (result_out > 3600) {
            int adjusted = result_out - 3600;
            unsigned int h = ((~adjusted * 0x91a2b3c5u) >> 25) + 1;
            result_out = (int)h;
        }

        if (result_out > 10800) {
            result_out -= 10800;
        } else if (result_out > 7200) {
            result_out -= 7200;
        }

        *out = result_out;
    }

    *res1 = (max_val * 255) / max_val;
    *res2 = max_val;
}
