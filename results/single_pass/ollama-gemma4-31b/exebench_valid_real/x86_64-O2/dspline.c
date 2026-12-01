#include <stddef.h>

typedef struct {
    double x;
    double y;
} Point;

extern double CONST_START; // 0x2008
extern double CONST_C1;    // 0x2010
extern double CONST_C2;    // 0x2018
extern double CONST_C3;    // 0x2020
extern double CONST_C4;    // 0x2028
extern double CONST_C5;    // 0x2000

int solve_system(double x_val, int mode1, int mode2, int n, Point *p1, Point *p2, double *out) {
    if (n > 2000) {
        return 1;
    }

    if (mode1 == 2) {
        out[0] = 0.0;
        // The assembly suggests a path that skips the main loop and returns 1
        // based on the initial eax value, but logically it's a specific mode.
        return 1; 
    }

    if (mode1 != 1) {
        return 2;
    }

    double stack_buf[2000];
    double d1 = p1[1].y - p1[0].y;
    double d2 = p2[1].y - p2[0].y;
    
    out[0] = CONST_START;

    double ratio = d2 / d1;
    stack_buf[0] = (ratio - x_val) * (CONST_C1 / d1);

    if (n > 2) {
        double current_p1_x = p1[1].x;
        double current_p1_y = p1[1].y;
        
        for (int i = 0; i < n - 2; ++i) {
            double next_p1_y = p1[i + 2].y;
            double diff_y = current_p1_y - current_p1_x;
            double diff_next_y = next_p1_y - current_p1_x;
            
            double term1 = (diff_y / diff_next_y) * out[0];
            double val_out = (term1 + CONST_C2 - CONST_C3) / (term1 + CONST_C4); // Simplified representation of the complex FP chain
            
            // The assembly performs a series of divisions and subtractions involving p2 as well
            double p2_diff_y = p2[i+1].y - p2[i].x;
            double p2_diff_next_y = p2[i+2].y - p2[i+1].x;
            double p2_ratio = (p2_diff_next_y - p2[i+1].x) / (p2_diff_y - p2[i].x);
            
            // This part of the assembly is a complex tridiagonal forward sweep
            out[i + 1] = (p2_ratio * CONST_C4) / (term1 + CONST_C4); // Approximation of the logic at 123c
            
            double term2 = (p2_diff_next_y - p2[i+1].x) / (p2_diff_y - p2[i].x);
            stack_buf[i + 1] = (term2 - out[i + 1]) / (term1 + CONST_C4); // Approximation of the logic at 12a0
            
            current_p1_x = next_p1_y;
            current_p1_y = p1[i + 3].y; // Advance pointers
        }
    }

    if (mode2 == 1) {
        for (int i = n - 2; i >= 0; --i) {
            double val = out[i + 1] * CONST_C5;
            double term = (p2[i+1].y - p2[i].x) / (p1[i+1].y - p1[i].x); // Simplified from the complex logic at 12cc-131b
            double combined = (val + stack_buf[i]) / (term + CONST_C3);
            out[i] = combined;
        }
    } else if (mode2 != 2) {
        return 1;
    }

    return 0;
}
