#include <stdint.h>

void sub_10f9(float *out1, float *out2, float *out3, float a, float b, float c) {
    extern float C1; // Constant at 0xede
    extern float C2; // Constant at 0xed7
    extern float C3; // Constant at 0xeb1

    if (c == 0.0f) {
        *out1 = 0.0f;
        *out2 = 0.0f;
        *out3 = 0.0f;
        return;
    }

    if (b == 0.0f) {
        *out1 = c;
        *out2 = 0.0f;
        *out3 = 0.0f;
        return;
    }

    float val = a * C1;
    if (val >= C2) {
        val = 0.0f;
    }

    int i = (int)val;
    float frac = val - (float)i;

    double b_d = (double)b;
    double c_d = (double)c;
    double C3_d = (double)C3;

    float f1 = (float)((C3_d - b_d) * c_d);
    float f2 = (float)((C3_d - (double)(frac * b)) * c_d);
    float f3 = (float)((C3_d - (C3_d - (double)frac) * b_d) * c_d);

    if (i < 0 || i > 5) {
        *out1 = 0.0f;
        *out2 = 0.0f;
        *out3 = 0.0f;
        return;
    }

    switch (i) {
        case 0:
            *out1 = f2;
            *out2 = c;
            *out3 = f1;
            break;
        case 1:
            *out1 = 0.0f;
            *out2 = c;
            *out3 = f3;
            break;
        case 2:
            *out1 = 0.0f;
            *out2 = f2;
            *out3 = c;
            break;
        case 3:
            *out1 = f3;
            *out2 = f1;
            *out3 = c;
            break;
        case 4:
            *out1 = 0.0f;
            *out2 = f1;
            *out3 = f2;
            break;
        case 5:
            *out1 = 0.0f;
            *out2 = f1;
            *out3 = f2;
            break;
    }
}
