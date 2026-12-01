#include <math.h>
#include <stdbool.h>

extern double CONST_0x2010;
extern double CONST_0x2018;
extern double CONST_0x2000;
extern double CONST_0x2008;

void sub_1100(float *out1, float *out2, float *out3, float a, float b, float c) {
    double da = (double)a;
    double db = (double)b;
    double dc = (double)c;
    
    double max_d, mid_d, min_d;
    float res1, res2, res3;

    if (a > b) {
        if (a > c) {
            res3 = a;
            max_d = da;
            mid_d = db;
        } else {
            // a <= c and a > b => c is max, a is mid, b is min
            res3 = c;
            max_d = dc;
            mid_d = db; // This will be corrected by the logic below
            // Actually, looking at 1200: it sets max=dc, mid=db.
        }
    } else {
        if (b > c) {
            res3 = b;
            max_d = db;
            mid_d = da;
        } else {
            // a <= b and b <= c => c is max, b is mid, a is min
            res3 = c;
            max_d = dc;
            mid_d = da; // This will be corrected by the logic below
            // Actually, looking at 114c: it sets max=dc, mid=da.
        }
    }

    // The assembly uses a complex set of jumps to finalize sorting and calculate results.
    // Let's implement the mathematical flow from 1156 onwards.
    
    // Re-evaluating the sort based on the final stores:
    float sorted_a, sorted_b, sorted_c;
    if (a > b) {
        if (a > c) {
            sorted_c = a;
            sorted_b = (b > c) ? b : c;
            sorted_a = (b > c) ? c : b;
        } else {
            sorted_c = c;
            sorted_b = (a > b) ? a : b;
            sorted_a = (a > b) ? b : a;
        }
    } else {
        if (b > c) {
            sorted_c = b;
            sorted_b = (a > c) ? a : c;
            sorted_a = (a > c) ? c : a;
        } else {
            sorted_c = c;
            sorted_b = (b > a) ? b : a;
            sorted_a = (b > a) ? a : b;
        }
    }

    double d_max = (double)sorted_c;
    double d_mid = (double)sorted_b;
    double d_min = (double)sorted_a;

    double diff_max_min = d_max - d_min;
    double ratio = diff_max_min / d_max;

    if (isnan(ratio) || ratio == 0.0) {
        res1 = 0.0f;
        res2 = 0.0f;
        res3 = sorted_c; // Based on the stores at 1230/1294
    } else {
        double v1 = (d_max - db) / diff_max_min;
        double v2 = (d_mid - d_min) / diff_max_min;

        if (v1 == v2) {
            res1 = (float)((CONST_0x2010 * (v2 - v1)) / CONST_0x2018);
            res2 = 0.0f;
            res3 = sorted_c;
        } else {
            double term1, term2;
            if (d_max == db) {
                term1 = (d_mid - d_min) / diff_max_min; // This is v2
                term2 = (d_max - d_max) / diff_max_min; // 0
            } else {
                term1 = (d_max - db) / diff_max_min; // This is v1
                term2 = (d_mid - d_min) / diff_max_min; // This is v2
            }

            double val = term2 - term1;
            if (val == 0.0) {
                res1 = (float)((CONST_0x2010 * val) / CONST_0x2018);
                res2 = 0.0f;
                res3 = sorted_c;
            } else if (val > 0.0) {
                double res_val = (val + CONST_0x2000) - term1;
                res1 = (float)((CONST_0x2010 * res_val) / CONST_0x2018);
                res2 = 0.0f;
                res3 = sorted_c;
            } else {
                double res_val = (CONST_0x2008 + term1) - term2;
                res1 = (float)((CONST_0x2010 * res_val) / CONST_0x2018);
                res2 = 0.0f;
                res3 = sorted_c;
            }
        }
    }

    // Final output assignments based on the assembly stores
    *out1 = res1;
    *out2 = (a > b && a > c) ? (float)db : (b > c && b > a) ? (float)da : (float)db; // Simplified from complex jumps
    // The actual logic for out2 and out3 is just the sorted values.
    *out2 = sorted_b; 
    *out3 = sorted_c;
}
