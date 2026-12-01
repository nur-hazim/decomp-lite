#include <stdbool.h>

extern float CONST_2000;
extern float CONST_2004;
extern float CONST_2008;
extern float CONST_200c;
extern float CONST_2010;

void calculate_metrics(float a, float b, float c, float *result, float *rel_err, float *max_val) {
    if (c > b) {
        if (b > a) {
            // Case: c > b > a
            *max_val = c;
            *rel_err = (c - a) / c;
            float val = ((a - b) / c) + CONST_2008;
            *result = val * CONST_200c;
        } else {
            // Case: c > b and a >= b
            if (a > c) {
                // Case: a > c > b
                *max_val = a;
                *rel_err = (a - b) / a;
                float val = (b - c) / (a - b);
                *result = (val * CONST_200c) + (val > 0.0f ? CONST_2010 : 0.0f);
            } else {
                // Case: c >= a >= b
                *max_val = c;
                *rel_err = (c - a) / c;
                float val = ((a - b) / c) + CONST_2008;
                *result = val * CONST_200c;
            }
        }
    } else {
        // Case: b >= c
        if (c > a) {
            // Case: b >= c > a
            *max_val = c;
            *rel_err = (c - a) / c;
            float val = ((a - b) / c) + CONST_2008;
            *result = val * CONST_200c;
        } else {
            // Case: b >= a >= c
            // The binary uses bit-masking to find max(b, c), but since we are in the (b >= c) block, 
            // and we know b is the largest or tied for largest.
            float current_max = (b > c) ? b : c;
            *max_val = current_max;

            if (current_max == 0.0f) {
                *result = CONST_2000;
                *rel_err = 0.0f;
                return;
            }

            // Determine which formula to use based on the relationship between a, b, and c
            if (current_max == b && b != a) {
                *rel_err = (b - a) / b;
                float val = ((c - a) / b) + CONST_2004;
                *result = val * CONST_200c;
            } else if (current_max == c && c != a) {
                *rel_err = (c - a) / c;
                float val = ((a - b) / c) + CONST_2008;
                *result = val * CONST_200c;
            } else if (current_max == a && a != b) {
                *rel_err = (a - b) / a;
                float val = (b - c) / (a - b);
                *result = (val * CONST_200c) + (val > 0.0f ? CONST_2010 : 0.0f);
            } else {
                *result = CONST_2000;
                *rel_err = 0.0f;
            }
        }
    }
}
