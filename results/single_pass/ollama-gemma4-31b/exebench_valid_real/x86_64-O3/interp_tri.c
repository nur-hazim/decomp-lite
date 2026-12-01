#include <stdint.h>

typedef struct {
    float f0;
    float f1;
    float f2;
    float f3;
} Params;

extern double C1, C2, C3, C4, C5, C6, C7, C8, C9, C10, C11;

float sub_1160(Params *p, float u, float v, int n) {
    double du = (double)u;
    double dv = (double)v;

    if (du > C1 && dv > C1) {
        return p->f0;
    }

    if (du > C1) {
        if (dv > C2) {
            return p->f2;
        }
    } else {
        if (du > C4) {
            if (dv > C1) {
                return p->f1;
            }
            if (dv > C4) {
                return p->f3;
            }
        } else {
            if (dv > C1) {
                if (dv <= C2) {
                    // This path leads to the interpolation logic with specific constants
                } else {
                    return p->f1;
                }
            } else if (dv > C4) {
                // This path also leads to interpolation
            } else {
                return 0.0f;
            }
        }
    }

    double p0 = (double)p->f0;
    double p2 = (double)p->f2;
    double p3 = (double)p->f3;
    double current_v = dv;
    double current_C3 = C3;

    if (n <= 0) {
        double temp_u = du;
        du = C9 - temp_u;
        current_v = du;
        
        double tmp_p0 = p0;
        p0 = p3;
        p3 = tmp_p0;

        if (current_v > current_C3) {
            // Adjustments for n <= 0 case
        }
    }

    if (n > 0 && current_v < C6) {
        current_C3 = C6;
    }

    double term1 = (p0 - p2) * (current_C3 - current_v);
    double term2 = (p2 - p3) * current_C3;
    double result = term1 + term2 + p3;

    return (float)result;
}
