#include <stddef.h>

extern float CONST_C1; // 0x200c
extern float CONST_C2; // 0x2000
extern float CONST_C3; // 0x2008
extern float CONST_C4; // 0x2010

void calculate_ratios(float a, float b, float c, float *out_rdi, float *out_rsi, float *out_rdx) {
    float min_val, mid_val, max_val;

    if (c > b) {
        if (c > a) {
            max_val = c;
            if (a > b) {
                mid_val = a;
                min_val = b;
            } else {
                mid_val = b;
                min_val = a;
            }
        } else {
            max_val = a;
            if (c > b) {
                mid_val = c;
                min_val = b;
            } else {
                mid_val = b;
                min_val = c;
            }
        }
    } else if (c > a) {
        max_val = c;
        if (b > a) {
            mid_val = b;
            min_val = a;
        } else {
            mid_val = a;
            min_val = b;
        }
    } else {
        // c is the minimum or equal to others
        if (b > a) {
            max_val = b;
            mid_val = a;
            min_val = c;
        } else if (a > b) {
            max_val = a;
            mid_val = b;
            min_val = c;
        } else {
            max_val = a;
            mid_val = b;
            min_val = c;
        }
    }

    *out_rdx = max_val;

    if (max_val == 0.0f) {
        *out_rsi = 0.0f;
        *out_rdi = CONST_C2;
    } else {
        float range = max_val - min_val;
        *out_rsi = range / max_val;

        if (range == 0.0f) {
            *out_rdi = CONST_C2;
        } else {
            float ratio = (mid_val - min_val) / range;
            
            // The binary contains specific edge-case adjustments for the ratio based on which input was max/mid.
            // These are approximated here as they depend on internal constants and floating point flags.
            if (max_val == a && mid_val == b && min_val == c) {
                *out_rdi = ratio * CONST_C1;
            } else if (max_val == b && mid_val == a && min_val == c) {
                // Special path 1: potentially handling precision or specific range offsets
                float adj_ratio = ((ratio - CONST_C2) / range) + CONST_C3;
                *out_rdi = adj_ratio * CONST_C1;
            } else if (max_val == c && mid_val == b && min_val == a) {
                // Special path 2: potentially handling precision or specific range offsets
                *out_rdi = ratio + CONST_C4;
            } else {
                *out_rdi = ratio * CONST_C1;
            }
        }
    }
}
