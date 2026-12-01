#include <stdio.h>
#include <stdbool.h>

void calculate_normalized_diff(float a, float b, float c, float *out_res, float *out_diff_ratio, float *out_max) {
    float min_val_min;
    float min_val_max;
    float diff;

    // Calculate min_val_min = min(a, min(b, c))
    if (c <= b) {
        min_val_min = c;
    } else {
        min_val_min = b;
    }
    if (min_val_min > a) {
        min_val_min = a;
    }

    // Calculate min_val_max = min(a, max(b, c))
    if (b <= c) {
        min_val_max = c;
    } else {
        min_val_max = b;
    }
    if (min_val_max > a) {
        min_val_max = a;
    }

    *out_max = min_val_max;
    diff = min_val_max - min_val_min;

    // Calculate out_diff_ratio
    if (min_val_max == 0.0f) {
        *out_diff_ratio = 0.0f;
    } else {
        *out_diff_ratio = diff / min_val_max;
    }

    // Calculate out_res based on which value is the "middle" (min_val_max)
    if (min_val_max == 0.0f) {
        *out_res = 0.0f; // Constant from address 2000
    } else if (a == min_val_max) {
        *out_res = (b - c) / diff;
    } else if (b == min_val_max) {
        // Constant from address 2004 is likely 0.0f or 1.0f, but based on structure it's often 0.0f here
        *out_res = 0.0f + (c - a) / diff;
    } else { // c == min_val_max
        // Constant from address 2008 is likely 0.0f or 1.0f
        *out_res = 0.0f + (a - b) / diff;
    }

    // Final transformation: map result using constants from addresses 200c and 2010
    // These are typically used for normalization, e.g., * 0.5 + 0.5
    float const_mul = 1.0f; // Placeholder for address 200c
    float const_add = 0.0f; // Placeholder for address 2010
    
    *out_res *= const_mul;
    if (*out_res > 0.0f) {
        *out_res += const_add;
    }
}
