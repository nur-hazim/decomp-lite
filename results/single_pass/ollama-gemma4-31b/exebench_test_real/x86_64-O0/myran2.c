#include <stdint.h>

static int64_t g_val1;
static int64_t g_array[64];
static int64_t g_val2;

static double c_mult = 0.0; // Value at 0x2000
static double c_max = 0.0;  // Value at 0x2008
static float c_limit = 0.0f; // Value at 0x2010

static int64_t compute_q(int64_t val, uint64_t magic, int shift) {
    uint64_t uval = (uint64_t)val;
    uint64_t product = uval * magic;
    int64_t high = (int64_t)(product >> 64); // This is a simplification of the imul behavior
    // The assembly does: rax = (high + val) >> shift; rax -= high;
    // However, in x86-64 imul %rdx puts the high part in rdx.
    // Let's follow the exact register flow from the assembly.
    int64_t res = (int64_t)((uint64_t)high + (uint64_t)val);
    res >>= shift;
    res -= high;
    return res;
}

float sub_116e(int64_t *ptr) {
    if (*ptr > 0) {
        int64_t x = *ptr;
        int64_t q = compute_q(x, 0x9c4e3aa71ae25487ULL, 15);
        
        int64_t temp = (q * -11436) + x;
        *ptr = (temp * 39726) + (temp * -1251);
        if (*ptr < 0) {
            *ptr += 0x7fffffab;
        }

        int64_t v1 = g_val1;
        int64_t q2 = compute_q(v1, 0x4f7a09cc7bd54605ULL, 14);
        int64_t term1 = (v1 + q2 * -12614) * 40692;
        g_val1 = term1 + (q2 * -431);
        if (g_val1 < 0) {
            g_val1 += 0x7fffff07;
        }

        int64_t v2 = g_val2;
        int64_t idx_long = compute_q(v2, 0x8000004000002001ULL, 25);
        int32_t idx = (int32_t)idx_long;
        
        int64_t val_from_arr = g_array[idx];
        g_val2 = val_from_arr - g_val1;
        g_array[idx] = *ptr;
        if (g_val2 <= 0) {
            g_val2 += 0x7fffffaa;
        }
    } else {
        if (*ptr < 0) {
            g_val1 = *ptr;
        } else {
            *ptr = 1;
        }

        for (int i = 39; i >= 0; i--) {
            if (i <= 31) {
                g_array[i] = *ptr;
            }
        }
        g_val2 = g_array[0];
    }

    double res_d = (double)g_val2 * c_mult;
    float res_f = (float)res_d;
    if (res_f > (float)c_max) {
        res_f = c_limit;
    }
    return res_f;
}
