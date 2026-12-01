#include <stdint.h>

static const double CONST_2000 = 0.2425;
static const double CONST_2008 = 1.0;
static const double CONST_2010 = 0.0;
static const double CONST_2018 = 1.0;
static const double CONST_2020 = 0.0;
static const double CONST_2028 = 30.4375;

void calculate_date(long input, int *out_month, int *out_day, int *out_year) {
    long adjusted_input = input;
    double c1 = CONST_2000;

    if (input > 0x231518) {
        long val = input - 0x1c7dd0;
        long temp = (long)((val - c1) / CONST_2008);
        adjusted_input = input + temp + 1 - (long)(temp * c1);
    } else if (input < 0) {
        long rax = (long)((unsigned __int128)0xe5aae5e0b9ee9a9b * (unsigned __int128)input);
        long sign_bit = input >> 63;
        long ptr_val = (long)out_day;
        long shifted_ptr = (ptr_val + input) >> 15;
        rax = sign_bit - shifted_ptr + 1;
        rax = rax * 0x8ead;
        adjusted_input = input + rax;
    }

    long rax_val = adjusted_input + 0x5f4;
    long input_shifted = adjusted_input - 0x2534ca;
    long rdx_val = (long)((input_shifted - CONST_2010) / CONST_2018 + CONST_2020);
    
    double xmm0_val = (double)(365 * rdx_val) + (rdx_val * c1);
    long r9_val = (long)xmm0_val;

    long diff = rax_val - r9_val;
    long q = (long)(diff / CONST_2028);
    long rem = diff - (long)(q * CONST_2028);

    *out_day = (int)rem;

    int month = (int)q;
    int final_month;
    if (month - 1 > 12) {
        final_month = month - 13;
    } else {
        final_month = month - 1;
    }
    *out_month = final_month;

    long year_val = rdx_val - 0x126b;
    if (final_month > 2) {
        year_val = rdx_val - 0x126c;
    }
    
    int final_year = (int)year_val;
    if (final_year <= 0) {
        final_year -= 1;
    }
    *out_year = final_year;
}
