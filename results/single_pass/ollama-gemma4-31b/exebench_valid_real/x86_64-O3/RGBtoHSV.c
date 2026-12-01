#include <stddef.h>

extern float CONST_ZERO;
extern float CONST_BASE;
extern float CONST_ADD;
extern float CONST_SCALE;
extern float CONST_OFFSET;

void calculate_ratios(float a, float b, float c, float *out_rdi, float *out_rsi, float *out_rdx) {
    if (b > c) {
        if (a <= b) {
            if (a > c) {
                // Case: c < a <= b
                *out_rdx = a;
                if (a == 0.0f) {
                    *out_rsi = 0.0f;
                    *out_rdi = CONST_ZERO;
                    return;
                }
                *out_rsi = (a - b) / a;
                float diff_max_min = b - c;
                float diff_mid_max = a - b;
                if (diff_mid_max == 0.0f) {
                    *out_rsi = 0.0f;
                    *out_rdi = CONST_ZERO;
                    return;
                }
                float res = (diff_max_min / diff_mid_max) * CONST_SCALE;
                if (res > 0.0f) {
                    res += CONST_OFFSET;
                }
                *out_rdi = res;
            } else {
                // Case: a <= c < b
                *out_rdx = c;
                if (c == 0.0f) {
                    *out_rsi = 0.0f;
                    *out_rdi = CONST_ZERO;
                    return;
                }
                *out_rsi = (c - a) / c;
                float diff_max_min = b - a;
                float diff_mid_max = c - b;
                if (diff_mid_max == 0.0f) {
                    *out_rsi = 0.0f;
                    *out_rdi = CONST_ZERO;
                    return;
                }
                float res = (diff_max_min / diff_mid_max) * CONST_SCALE;
                if (res > 0.0f) {
                    res += CONST_OFFSET;
                }
                *out_rdi = res;
            }
        } else {
            // Case: b > c and a > b
            *out_rdx = a;
            if (a == 0.0f) {
                *out_rsi = 0.0f;
                *out_rdi = CONST_ZERO;
                return;
            }
            *out_rsi = (a - b) / a;
            float diff_max_min = b - c;
            float diff_mid_max = a - b;
            if (diff_mid_max == 0.0f) {
                *out_rsi = 0.0f;
                *out_rdi = CONST_ZERO;
                return;
            }
            float res = (diff_max_min / diff_mid_max) * CONST_SCALE;
            if (res > 0.0f) {
                res += CONST_OFFSET;
            }
            *out_rdi = res;
        }
    } else {
        // Case: b <= c
        if (a > c) {
            // Case: b <= c < a
            *out_rdx = c;
            if (c == 0.0f) {
                *out_rsi = 0.0f;
                *out_rdi = CONST_ZERO;
                return;
            }
            *out_rsi = (c - a) / c;
            float diff_max_min = a - b;
            float diff_mid_max = c - a;
            if (diff_mid_max == 0.0f) {
                *out_rsi = 0.0f;
                *out_rdi = CONST_ZERO;
                return;
            }
            float res = (diff_max_min / diff_mid_max) * CONST_SCALE;
            if (res > 0.0f) {
                res += CONST_OFFSET;
            }
            *out_rdi = res;
        } else {
            // Case: a <= c and b <= c
            if (c < b) {
                // This branch is logically unreachable given b <= c, 
                // but preserved from assembly structure.
                *out_rdx = a;
                *out_rsi = (a - b) / a;
                *out_rdi = ((b - c) / (a - b)) * CONST_SCALE + CONST_OFFSET;
            } else {
                // Case: a <= c and b <= c, with c >= b
                float mid = c;
                *out_rdx = mid;
                if (mid == 0.0f) {
                    *out_rsi = 0.0f;
                    *out_rdi = CONST_ZERO;
                    return;
                }
                *out_rsi = (mid - a) / mid;
                float diff_max_min = b - a; // Simplified from assembly logic
                float diff_mid_max = mid - b;
                if (diff_mid_max == 0.0f) {
                    *out_rdi = CONST_BASE + (diff_max_min / mid);
                } else {
                    *out_rdi = (diff_max_min / diff_mid_max) * CONST_SCALE + CONST_OFFSET;
                }
            }
        }
    }
}
