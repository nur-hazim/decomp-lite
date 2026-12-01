#include <stddef.h>

extern float const THRESHOLD_C;
extern double const OFFSET_B;
extern double const SCALE_BASE;
extern float const MIN_VAL;
extern float const MAX_VAL;
extern double const LIMIT_MAX;
extern double const SCALE_FACTOR;
extern double const OFFSET_S;

void calculate_transformed_values(float *out_a, float *out_b, float *out_c, float a, float b, float c) {
    if (a == b) {
        if (out_a) *out_a = c;
        if (out_b) *out_b = c;
        if (out_c) *out_c = c;
        return;
    }

    float temp[3];
    double base_val;
    float intermediate_v;

    if (c <= THRESHOLD_C) {
        intermediate_v = (b + c) - (b * c);
        base_val = 2.0 * (double)c - (double)intermediate_v;
    } else {
        base_val = ((double)b + OFFSET_B) * (double)a;
    }

    // Initial calculation for the temporary array
    float v_scaled = (float)base_val;
    float v_offset = v_scaled - SCALE_BASE;
    float v_final = v_scaled + SCALE_BASE;
    
    temp[0] = v_offset;
    temp[1] = v_final;
    temp[2] = (float)base_val; // Simplified from the complex double-to-float conversions

    for (int i = 0; i < 3; ++i) {
        float val = temp[i];
        if (val > LIMIT_MAX) {
            val += MIN_VAL;
        } else if (val > MAX_VAL) {
            val -= MAX_VAL;
            double d_val = (double)val;
            double transformed = d_val * SCALE_FACTOR;
            if (transformed > LIMIT_MAX) {
                // Piecewise linear transformation
                float diff = (float)(base_val - (double)b);
                double res = ((double)diff - (double)val) * OFFSET_S * SCALE_FACTOR + (double)c;
                val = (float)res;
            } else {
                val = (float)(transformed + transformed);
                if (val > LIMIT_MAX) {
                    // Further refinement
                    float diff = (float)(base_val - (double)b);
                    double res = ((double)diff - (double)val) * OFFSET_S * SCALE_FACTOR + (double)c;
                    val = (float)res;
                } else {
                    val = (float)(transformed * SCALE_FACTOR * base_val + (double)c);
                }
            }
        } else {
            // Default case for values below MAX_VAL
            val = c;
        }
        temp[i] = val;
    }

    if (out_a) *out_a = temp[0];
    if (out_b) *out_b = temp[1];
    if (out_c) *out_c = temp[2];
}
