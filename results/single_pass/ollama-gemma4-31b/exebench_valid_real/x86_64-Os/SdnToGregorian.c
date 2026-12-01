#include <stdint.h>

void compute_metrics(int64_t input_val, int *out_esi, int *out_eax, int *out_edx) {
    if (input_val - 1 > 0x1fffffffffff82d1LL) {
        *out_esi = 0;
        *out_eax = 0;
        *out_edx = 0;
        return;
    }

    int64_t c = 148433;
    int64_t temp_val = input_val * 4 + 128179;
    int64_t quotient = temp_val / c;
    int64_t remainder = temp_val % c;

    int64_t rem_or = remainder | 3;
    int64_t ecx_val = quotient * 100;

    int64_t q2 = rem_or / 1461;
    int64_t r2 = rem_or % 1461;

    ecx_val += q2;
    int64_t esi_temp = ((r2 >> 2) + 1) * 5 - 3;

    int64_t q3 = esi_temp / 153;
    int64_t r3 = esi_temp % 153;

    int64_t di_new = q3;
    int64_t rax_temp = r3;

    int64_t q4 = rax_temp / 5;
    int edx_final = (int)(q4 + 1);
    int eax_final = (int)(di_new + 3);

    if (esi_temp > 1529) {
        ecx_val += 1;
        eax_final = (int)(di_new - 9);
    }

    int esi_final;
    if (ecx_val - 4800 > 0) {
        esi_final = (int)(ecx_val - 4800);
    } else {
        esi_final = (int)(ecx_val - 4801);
    }

    *out_esi = esi_final;
    *out_eax = eax_final;
    *out_edx = edx_final;
}
