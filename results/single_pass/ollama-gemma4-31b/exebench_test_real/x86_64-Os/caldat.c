#include <stdint.h>

extern double CONST_A;
extern double CONST_B;
extern double CONST_C;
extern double CONST_D;
extern double CONST_E;

int calculate_date_components(long input_val, int *out_a, int *out_b, int *out_c) {
    long v = input_val;

    if (v > 2287640) {
        double temp = (double)(v - 1835000);
        temp -= CONST_A;
        temp /= CONST_B;
        int truncated = (int)temp;
        v = v + truncated + 1;
        v -= (int)((double)truncated * CONST_A);
    } else if (v < 0) {
        v = v + ((v / -22445) + 1) * 36333;
    }

    long temp_rdx = v + 1524;
    v = v - 2453930;

    double d_v = (double)v;
    d_v -= CONST_C;
    d_v /= CONST_D;
    d_v += CONST_D;
    int rax_val = (int)d_v;

    long rdi_val = (long)rax_val * 365;
    double xmm1_val = (double)rax_val * CONST_A;
    double combined = (double)rdi_val + xmm1_val;
    int final_v = (int)combined;

    long r9_val = temp_rdx - final_v;
    int edx_val = (int)(temp_rdx - final_v);

    double d_r9 = (double)r9_val;
    d_r9 /= CONST_E;
    int r9_trunc = (int)d_r9;
    double r9_back = (double)r9_trunc * CONST_E;
    int final_rdi = (int)r9_back;

    edx_val -= final_rdi;

    int edi_val = r9_trunc - 1;
    if (edi_val > 12) {
        edi_val = r9_trunc - 13;
    }

    *out_b = edx_val;
    int out_c_val = rax_val - 4683;
    *out_a = edi_val;
    *out_c = out_c_val;

    if (*out_a > 2) {
        *out_c = out_c_val - 4684;
    }

    int result = *out_c;
    if (result <= 0) {
        result--;
        *out_c = result;
    }

    return result;
}
