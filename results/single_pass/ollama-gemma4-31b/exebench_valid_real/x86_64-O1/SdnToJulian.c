#include <stdint.h>

void sub_10f9(int64_t input, int *out1, int *out2, int *out3) {
    if (input <= 0) {
        *out1 = 0;
        *out2 = 0;
        *out3 = 0;
        return;
    }

    if ((uint64_t)(0x2000000000000000ULL + input) > 0x3fffffffffff82adULL) {
        *out1 = 0;
        *out2 = 0;
        *out3 = 0;
        return;
    }

    int64_t s_val = input * 4 + 0x1f54b;
    int64_t q1 = s_val / 1461;
    int64_t rem1 = s_val % 1461;

    // The assembly uses a specific sequence for floor(rem1 / 4.0)
    int64_t temp_rax = (rem1 < 0) ? (rem1 + 3) : rem1;
    int64_t shifted_rem = temp_rax >> 2;

    int64_t val2 = shifted_rem * 5 + 2;
    int64_t q2 = val2 / 152;
    int64_t rem2 = val2 - (q2 * 153);
    int64_t res3 = rem2 / 5;

    int out_eax = (int)(res3 + 1);
    int out_edx;
    int out_ecx;
    int edi_val;

    if (q2 <= 9) {
        out_edx = (int)(q2 + 3);
        edi_val = (int)(q1 - 0x12c1);
    } else {
        out_edx = (int)(q2 - 9);
        edi_val = (int)(q1 - 0x12c0);
    }

    int ecx_val = (int)(input - 0x12c0);
    if (ecx_val <= 0) {
        out_ecx = edi_val;
    } else {
        out_ecx = ecx_val;
    }

    *out1 = out_ecx;
    *out2 = out_edx;
    *out3 = out_eax;
}
