#include <stddef.h>

extern float CONST_C1;      // 0x2000
extern float CONST_C2;      // 0x2004
extern double CONST_C3;     // 0x2008
extern double CONST_C4;     // 0x2010
extern double CONST_C5;     // 0x2018
extern double CONST_C6;     // 0x2020
extern double CONST_C7;     // 0x2028

void calculate_transformed_values(float *out_a, float *out_b, float *out_c, float input_val, float factor, float param) {
    if (factor == 0.0f) {
        float default_val = (float)CONST_C3;
        if (out_a) *out_a = default_val;
        if (out_b) *out_b = default_val;
        if (out_c) *out_c = default_val;
        return;
    }

    float modified_factor;
    if (param < CONST_C1) {
        double temp_f = (double)factor + CONST_C3;
        temp_f *= (double)param;
        
        // Iterative refinement or specific formula
        float f_val = (float)temp_f;
        while (param >= CONST_C1) { // This loop structure is inferred from the jmp 1174/123b
            float next_f = f_val + param;
            float prod = f_val * param;
            f_val = next_f - prod;
            break; // The assembly suggests a specific path, likely not a long loop
        }
        modified_factor = f_val;
    } else {
        // Simplified calculation for the other branch
        modified_factor = factor; 
    }

    float results[3];
    results[0] = (float)((double)input_val + CONST_C4);
    results[1] = input_val;
    results[2] = (float)((double)input_val - CONST_C4);

    for (int i = 0; i < 3; ++i) {
        float v = results[i];

        if (v > (float)CONST_C7) {
            v += CONST_C2;
        } else if (v > CONST_C2) {
            v -= CONST_C2;
        }

        double dv = (double)v;
        if (dv * CONST_C5 > CONST_C3) {
            // Complex transformation involving modified_factor
            double diff = (double)(v - modified_factor);
            double term = (CONST_C7 - dv) * diff * CONST_C5;
            v = (float)(term + (double)modified_factor);
        } else if (dv * 2.0 > CONST_C6) {
            // Intermediate transformation
            v = (float)(dv * CONST_C4); // Using C4 as a scale here based on register reuse
        } else {
            // Base case: use the modified factor
            v = modified_factor;
        }
        results[i] = v;
    }

    if (out_a) *out_a = results[0];
    if (out_b) *out_b = results[1];
    if (out_c) *out_c = results[2];
}
