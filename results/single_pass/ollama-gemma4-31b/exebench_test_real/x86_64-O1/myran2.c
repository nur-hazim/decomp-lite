#include <stdint.h>
#include <stdbool.h>

extern int64_t g_state1;
extern int64_t g_state2;
extern int64_t g_state3;
extern int64_t g_table[40];
extern int64_t g_last_diff;
extern double g_mult_factor;
extern double g_threshold;
extern float g_final_val;

static int64_t transform_state(int64_t val, uint64_t mult, int shift, int64_t c1, int64_t c2, int64_t c3) {
    unsigned __int128 prod = (unsigned __int128)val * mult;
    int64_t high = (int64_t)(prod >> 64);
    int64_t res = (high + val) >> shift;
    res -= (val >> 63);

    int64_t term1 = (res * c1) + val;
    term1 *= c2;
    int64_t term2 = res * c3;
    int64_t final_res = term1 + term2;

    if (final_res < 0) {
        final_res += 0x7fffffab;
    }
    return final_res;
}

static int64_t calculate_index(int64_t val, uint64_t mult, int shift) {
    unsigned __int128 prod = (unsigned __int128)val * mult;
    int64_t high = (int64_t)(prod >> 64);
    int64_t res = (high + val) >> shift;
    res -= (val >> 63);
    return res;
}

void sub_112e(int64_t *p) {
    if (*p <= 0) {
        *p = 1;
        int64_t current = *p;
        for (int i = 39; i >= 0; i--) {
            current = transform_state(current, 0x9c4e3aa71ae25487ULL, 15, -11436LL, 39758LL, -12151LL);
            g_table[i] = current;
        }
        *p = current;
        g_state2 = g_state3;
    }

    int64_t val = transform_state(*p, 0x9c4e3aa71ae25487ULL, 15, -11436LL, 39758LL, -12151LL);
    *p = val;

    g_state2 = transform_state(g_state1, 0x4f7a09cc7bd54605ULL, 14, -12446LL, 40692LL, -431LL);
    if (g_state2 < 0) {
        g_state2 += 0x7fffff07;
    }

    int64_t idx = calculate_index(g_state3, 0x8000004000002001ULL, 25);
    int64_t table_val = g_table[idx & 39]; // Masking index to prevent overflow based on array size
    int64_t diff = table_val - g_state2;
    g_table[idx & 39] = val;

    int64_t final_diff = diff;
    if (diff <= 0) {
        final_diff = diff + 0x7fffffaa;
    }
    g_last_diff = final_diff;

    double result = (double)g_last_diff * g_mult_factor;
    if (result > g_threshold) {
        g_final_val = (float)result; // Simplified based on the movss from global
    }
}
