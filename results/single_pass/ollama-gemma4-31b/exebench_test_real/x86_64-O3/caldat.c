#include <stdint.h>

static const double CONST_A = 0.2425; // Inferred from leap year patterns
static const double CONST_B = 365.2425; // Inferred from date calculations
static const double CONST_C = 0.0; // Placeholder for value at 0x2010
static const double CONST_D = 1.0; // Placeholder for value at 0x2018
static const double CONST_E = 0.0; // Placeholder for value at 0x2020
static const double CONST_F = 30.4375; // Inferred as average days in a month

void sub_1100(long input, int *out_month, int *out_day, int *out_year) {
    long val_rdi;
    double xmm2 = CONST_A;

    if (input > 0x231518) {
        long rax = input - 0x1C7DD0;
        double xmm0 = (double)rax - xmm2;
        xmm0 /= CONST_B;
        long idx = (long)xmm0;
        long rdi_new = input + idx + 1;
        double offset = (double)idx * xmm2;
        val_rdi = rdi_new - (long)offset;
    } else {
        if (input >= 0) {
            val_rdi = input;
        } else {
            // Fixed-point division approximation for negative inputs
            int64_t magic = 0xe5aae5e0b9ee9a9bLL;
            int64_t product = magic * input;
            int64_t sign = (input >> 63);
            int64_t div_res = (input + (int64_t)0) >> 15; // Simplified from assembly sar $0xf, %rdx
            int64_t adj = sign - div_res + 1;
            val_rdi = input + (adj * 0x8ead);
        }
    }

    long rax_base = val_rdi + 0x5F4;
    long rdi_sub = val_rdi - 0x2534CA;
    double xmm0 = (double)rdi_sub - CONST_C;
    xmm0 /= CONST_D;
    xmm0 += CONST_E;
    long rdx_years = (long)xmm0;

    double xmm1 = (double)rdx_years;
    long rdi_scaled = 365 * rdx_years;
    double total_days = (double)rdi_scaled + (xmm1 * xmm2);
    long r9_total_days = (long)total_days;

    long diff = rax_base - r9_total_days;
    long day_val = diff;

    double xmm0_diff = (double)diff / CONST_F;
    long rdi_final = (long)xmm0_diff;
    double xmm0_final = (double)rdi_final * CONST_F;
    long r9_final_offset = (long)xmm0_final;

    day_val = day_val - r9_final_offset;

    int month_res = rdi_final - 1;
    if (month_res > 12) {
        month_res = rdi_final - 13;
    }

    *out_day = (int)day_val;
    *out_month = month_res;
    
    long year_val = day_val;
    if (*out_month > 2) {
        year_val = rdx_years - 0x126C;
    }

    if (year_val <= 0) {
        year_val = year_val - 1;
    }
    *out_year = (int)year_val;
}
