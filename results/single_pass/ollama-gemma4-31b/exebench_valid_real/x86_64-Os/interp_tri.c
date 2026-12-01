#include <stdio.h>

float sub_112c(float a, float b, int n, float *p) {
    double v_low;
    double v_high;
    double c_zero = 0.0;
    double c_one = 1.0;

    if (a < c_zero) {
        v_low = c_zero;
    } else if (a <= c_one) {
        v_low = (double)a;
    } else {
        v_low = c_one;
    }

    if (b < c_zero) {
        v_high = c_zero;
        if (v_low != c_zero) {
            return p[0];
        }
        if (v_low != c_one) {
            // Fall through to main calculation with v_high = 0.0
        } else {
            v_high = c_zero; // Explicitly set for clarity, though already is
        }
    } else if (b <= c_one) {
        v_high = (double)b;
    } else {
        if (v_low == c_zero) {
            return p[2];
        }
        if (v_low != c_zero && v_low != c_one) {
            // Fall through to main calculation with v_high = 1.0? 
            // No, the assembly jumps back to 1191.
        } else if (v_low == c_one) {
            return p[3];
        } else {
            // This part is reached via jp/jne in assembly
            return p[3];
        }
    }

    double p_start, p_mid1, p_mid2;
    if (n > 0) {
        p_start = (double)p[0];
        p_mid1 = (double)p[3];
        p_mid2 = (double)p[2];
    } else {
        v_low = c_one - v_low;
        p_start = (double)p[1];
        p_mid1 = (double)p[2];
        p_mid2 = (double)p[3];
    }

    double xmm1, divisor;
    if (v_high >= v_low) {
        xmm1 = v_high;
        divisor = v_low;
    } else {
        xmm1 = c_one - v_high;
        divisor = c_one - v_low;
    }

    double term1 = (p_mid1 - p_start) * divisor + p_start;
    double term2 = (p_mid2 - p_start) * divisor + p_start;
    double result = (term1 - term2) * (xmm1 / divisor) + term2;

    return (float)result;
}
