#include <stddef.h>

extern const float CONST_2000;
extern const double CONST_2008;
extern const double CONST_2010;
extern const float CONST_2004;
extern const double CONST_2018;
extern const double CONST_2020;

void sub_1100(float *out_min, float *out_mid, float *out_max, float a, float b, float c) {
    if (a == b) {
        if (out_min) *out_min = c;
        if (out_mid) *out_mid = c;
        if (out_max) *out_max = c;
        return;
    }

    float res_min, res_mid, res_max;
    float temp_a = a;
    float temp_b = b;
    float temp_c = c;

    if (temp_c > CONST_2000) {
        double val = (double)temp_b + CONST_2008;
        val *= (double)temp_a;
        temp_c = (float)val;
    }

    double calc_min, calc_mid, calc_max;
    double d_a = (double)temp_a;
    double d_b = (double)temp_b;
    double d_c = (double)temp_c;

    float f_c_adj = temp_c;
    if (f_c_adj < CONST_2004) {
        f_c_adj += CONST_2004;
    } else {
        f_c_adj -= CONST_2004;
    }

    double d_c_adj = (double)f_c_adj;
    double term1 = d_c_adj * CONST_2018;

    if (term1 > CONST_2008) {
        res_min = temp_a;
        res_mid = f_c_adj;
        res_max = temp_c; 
    } else if ((d_c_adj * 2.0) > CONST_2008) {
        double d_temp_a = (double)temp_a;
        if (d_temp_a * CONST_2020 <= CONST_2020) {
            double diff = (double)(temp_c - temp_a);
            res_min = (float)((diff * (d_c_adj - CONST_2020)) + (d_temp_a * CONST_2018));
            res_mid = f_c_adj;
            res_max = temp_c;
        } else {
            res_min = temp_a;
            res_mid = f_c_adj;
            res_max = temp_c;
        }
    } else {
        float f_a_adj = temp_a;
        if (f_a_adj < CONST_2004) {
            f_a_adj += CONST_2004;
        } else {
            f_a_adj -= CONST_2004;
        }

        double d_a_adj = (double)f_a_adj;
        double term2 = d_a_adj * CONST_2018;

        if (term2 > CONST_2008) {
            res_min = temp_a;
            res_mid = f_a_adj;
            res_max = temp_c;
        } else if ((d_a_adj * 2.0) > CONST_2008) {
            if (d_a_adj * CONST_2020 <= CONST_2020) {
                double diff = (double)(temp_c - temp_a);
                res_min = (float)((diff * (d_a_adj - CONST_2020)) + (d_temp_a * CONST_2018));
                res_mid = f_a_adj;
                res_max = temp_c;
            } else {
                res_min = temp_a;
                res_mid = f_a_adj;
                res_max = temp_c;
            }
        } else {
            float f_b_adj = temp_b;
            if (f_b_adj < CONST_2004) {
                f_b_adj += CONST_2004;
            } else {
                f_b_adj -= CONST_2004;
            }

            double d_b_adj = (double)f_b_adj;
            double term3 = d_b_adj * CONST_2018;

            if (term3 > CONST_2008) {
                res_min = temp_a;
                res_mid = f_b_adj;
                res_max = temp_c;
            } else if ((d_b_adj * 2.0) > CONST_2008) {
                if (d_b_adj * CONST_2020 <= CONST_2020) {
                    double diff = (double)(temp_c - temp_a);
                    res_min = (float)((diff * (d_b_adj - CONST_2020)) + (d_temp_a * CONST_2018));
                    res_mid = f_b_adj;
                    res_max = temp_c;
                } else {
                    res_min = temp_a;
                    res_mid = f_b_adj;
                    res_max = temp_c;
                }
            } else {
                double diff = (double)(temp_c - temp_a);
                res_max = (float)((diff * d_b_adj * CONST_2018) + d_a);
                res_mid = f_b_adj;
                res_min = temp_a;
            }
        }
    }

    if (out_min) *out_min = res_min;
    if (out_mid) *out_mid = res_mid;
    if (out_max) *out_max = res_max;
}
