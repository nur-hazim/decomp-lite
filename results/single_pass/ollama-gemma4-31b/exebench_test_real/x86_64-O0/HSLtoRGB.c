#include <stddef.h>

extern float CONST_A;
extern double CONST_B;
extern double CONST_C;
extern double CONST_D;
extern float CONST_E;
extern float CONST_F;
extern float CONST_G;
extern double CONST_H;
extern double CONST_I;
extern double CONST_J;
extern double CONST_K;
extern double CONST_L;
extern double CONST_M;
extern double CONST_N;
extern double CONST_O;

void process_values(float *out1, float *out2, float *out3, float a, float b, float c) {
    if (b == 0.0f) {
        if (out1) *out1 = c;
        if (out2) *out2 = c;
        if (out3) *out3 = c;
        return;
    }

    float val_mid;
    if (c <= CONST_A) {
        val_mid = (c + b) - (c * b);
    } else {
        val_mid = (float)((CONST_B + (double)b) * (double)c);
    }

    float local_res = (float)(2.0 * (double)c - (double)val_mid);

    float arr[3];
    arr[0] = (float)(CONST_C + (double)a);
    arr[1] = a;
    arr[2] = (float)((double)a - CONST_D);

    for (int i = 0; i <= 2; ++i) {
        if (arr[i] > 0.0f) {
            arr[i] += CONST_E;
        }
        if (arr[i] > CONST_F) {
            arr[i] -= CONST_G;
        }

        double val = (double)arr[i] * CONST_H;
        if (val > CONST_I) {
            double term = ((double)val_mid - (double)local_res) * CONST_J;
            arr[i] = (float)((double)arr[i] * term + (double)local_res);
        } else {
            if (2.0 * (double)arr[i] > CONST_K) {
                arr[i] = val_mid;
            } else {
                double val_scaled = (double)arr[i] * CONST_L;
                if (val_scaled > CONST_M) {
                    double term = ((double)val_mid - (double)local_res) * (CONST_N - (double)arr[i]);
                    arr[i] = (float)((double)local_res + term * CONST_O);
                } else {
                    arr[i] = local_res;
                }
            }
        }
    }

    if (out1) *out1 = arr[0];
    if (out2) *out2 = arr[1];
    if (out3) *out3 = arr[2];
}
