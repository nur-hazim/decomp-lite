#include <stdint.h>

static const double CONST_C1 = 0.0;
static const double CONST_C2 = 1.0;
static const double CONST_C3_SUB = 0.0;
static const double CONST_C3_DIV = 1.0;
static const double CONST_C3_ADD = 0.0;
static const double CONST_C4 = 1.0;

void calculate_indices(long long val, int *out_p1, int *out_p2, int *out_p3) {
    if (val > 0x231518) {
        double d_val = (double)(val - 0x1c7dd0);
        int t = (int)((d_val - CONST_C1) / CONST_C2);
        val = val + t + 1 - (int)((double)t * CONST_C1);
    } else if (val < 0) {
        uint64_t magic = 0xe5aae5e0b9ee9a9b;
        long long res = ((val * (long long)magic) + val) >> 15;
        int sign = (int)(val >> 63);
        val = val + (sign - res + 1) * 0x8ead;
    }

    long long rdx_val = val + 0x5f4;
    long long temp_val = val - 0x2534ca;
    double d_temp = (double)temp_val;
    int t2 = (int)((d_temp - CONST_C3_SUB) / CONST_C3_DIV + CONST_C3_ADD);

    long long rdi_val = (long long)t2 * 85;
    int r9_val = (int)((double)rdi_val + (double)t2 * CONST_C1);

    long long p2_raw = rdx_val - r9_val;
    int temp_div = (int)((double)p2_raw / CONST_C4);
    int p2_final = (int)(p2_raw - (double)temp_div * CONST_C4);

    int p1_final = temp_div - 1;
    if (p1_final > 12) {
        p1_final = p2_final - 13;
    }

    *out_p2 = p2_final;
    *out_p1 = p1_final;

    int p3_val = t2 - 0x126b;
    if (*out_p1 > 2) {
        p3_val = t2 - 0x126c;
    }
    *out_p3 = p3_val;

    if (*out_p3 <= 0) {
        *out_p3 -= 1;
    }
}
