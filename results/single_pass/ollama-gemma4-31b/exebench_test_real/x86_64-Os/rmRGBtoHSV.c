#include <stdbool.h>

extern double const_A;
extern double const_B;
extern double const_C;
extern double const_D;

void sub_10f9(float *out1, float *out2, float *out3, float a, float b, float c) {
    double da = (double)a;
    double db = (double)b;
    double dc = (double)c;
    double xmm2_val, xmm3_val;

    if (a <= b) {
        xmm3_val = (b > c) ? db : dc;
        if (b > a) {
            xmm2_val = da;
        } else {
            xmm2_val = db;
        }
    } else {
        xmm3_val = (c <= a) ? dc : da;
        xmm2_val = db;
    }

    double xmm9 = xmm3_val - xmm2_val;
    double xmm10 = 0.0;

    if (xmm3_val != 0.0) {
        double ratio = (xmm3_val - xmm2_val) / xmm3_val;
        if (ratio != 0.0) {
            double xmm1_val = (xmm3_val - db) / xmm9;
            double xmm7_val = (xmm3_val - dc) / xmm9;

            if (xmm1_val != xmm7_val) {
                double diff_da = (xmm3_val - da) / xmm9;
                if (diff_da != 0.0) {
                    xmm10 = const_B + diff_da - xmm7_val;
                } else if (xmm3_val == dc) {
                    xmm10 = const_C + xmm1_val - diff_da;
                }
            }
        }
    }

    double res = const_D * xmm10;
    if (res > 0.0) {
        res += const_A;
    } else if (xmm3_val == 0.0) {
        res = 0.0;
    }

    *out1 = (float)(res / const_A);
    *out2 = (float)xmm2_val;
    *out3 = (float)xmm3_val;
}
