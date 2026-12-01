#include <stdint.h>

typedef int64_t long_t;

long_t g_state1;
long_t g_state2;
long_t g_array[40];
double g_mult_const;
double g_threshold_const;
double g_return_val;

static long_t transform1(long_t x) {
    uint64_t magic = 0x9c4e3aa71ae25487ULL;
    unsigned __int128 p = (unsigned __int128)magic * (uint64_t)x;
    long_t high = (long_t)(p >> 64);
    long_t sign = x >> 63;
    long_t rdx = (high + x) >> 15;
    rdx -= sign;
    long_t res = x + (rdx * -11260);
    res = res * 40014 + (rdx * -12235);
    if (res < 0) {
        res += 0x7fffffab;
    }
    return res;
}

static long_t transform2(long_t x) {
    uint64_t magic = 0x4f7a09cc7bd54605ULL;
    unsigned __int128 p = (unsigned __int128)magic * (uint64_t)x;
    long_t high = (long_t)(p >> 64);
    long_t sign = x >> 63;
    long_t rdx = (high + x) >> 14;
    rdx -= sign;
    long_t res = (rdx * -12582) + g_state1;
    res = res * 40724 + (rdx * -111);
    if (res < 0) {
        res += 0x7fffff07;
    }
    return res;
}

static long_t transform3(long_t x) {
    uint64_t magic = 0x8000004000002001ULL;
    unsigned __int128 p = (unsigned __int128)magic * (uint64_t)x;
    long_t high = (long_t)(p >> 64);
    long_t sign = x >> 63;
    return ((high + x) >> 25) - sign;
}

double sub_1160(long_t *ptr) {
    long_t val = *ptr;
    if (val <= 0) {
        long_t seed = (val == 0) ? 1 : val;
        for (int i = 39; i >= 0; i--) {
            seed = transform1(seed);
            g_array[i] = seed;
        }
        val = seed;
    }

    long_t v1 = transform1(val);
    long_t v2 = transform2(g_state1);
    long_t index = transform3(g_state2);

    long_t old_val = g_array[index];
    g_array[index] = v1;

    long_t diff = old_val - v2;
    g_state2 = diff;
    if (diff <= 0) {
        diff += 0x7fffffaa;
        g_state2 = diff;
    }

    double res = (double)diff * g_mult_const;
    float f_res = (float)res;
    if ((double)f_res > g_threshold_const) {
        return g_return_val;
    }
    return res;
}
