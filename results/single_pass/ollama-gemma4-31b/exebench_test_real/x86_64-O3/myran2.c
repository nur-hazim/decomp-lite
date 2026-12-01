#include <stdint.h>

int64_t g_val1;
int64_t g_val2;
int64_t g_array[39];
double g_f1;
double g_f2;
float g_f3;

static int64_t transform1(int64_t x) {
    unsigned __int128 prod = (unsigned __int128)0x9c4e3aa71ae25487ULL * x;
    int64_t high = (int64_t)(prod >> 64);
    int64_t sign = x >> 63;
    int64_t rdx = ((high + x) >> 15) - sign;
    int64_t rax = rdx * -11460;
    int64_t rdx_mul = rdx * -3987;
    int64_t rcx = (rax + x) * 40046;
    rcx += rdx_mul;
    if (rcx < 0) {
        rcx += 2147483641; // 0x7fffffab
    }
    return rcx;
}

static int64_t transform_init(int64_t x) {
    unsigned __int128 prod = (unsigned __int128)0x9c4e3aa71ae25487ULL * x;
    int64_t high = (int64_t)(prod >> 64);
    int64_t sign = x >> 63;
    int64_t rdx = ((high + x) >> 15) - sign;
    int64_t rax = rdx * -11460;
    int64_t rdx_mul = rdx * -3987;
    int64_t res = (rax + x) * 40046;
    res += rdx_mul;
    if (res < 0) {
        res += 2147483641; // 0x7fffffab
    }
    return res;
}

static int64_t transform2(int64_t x) {
    unsigned __int128 prod = (unsigned __int128)0x4f7a09cc7bd54605ULL * x;
    int64_t high = (int64_t)(prod >> 64);
    int64_t sign = x >> 63;
    int64_t rdx = (high >> 14) - sign;
    int64_t rsi = (rdx * -12614) + x;
    int64_t rdx_mul = rdx * -3983; // 0xfffffffffffffff131 is -3983
    rsi = (rsi * 40788) + rdx_mul;
    if (rsi < 0) {
        rsi += 2147483623; // 0x7fffff07
    }
    return rsi;
}

static int64_t calculate_index(int64_t val2) {
    unsigned __int128 prod = (unsigned __int128)0x8000004000002001ULL * val2;
    int64_t high = (int64_t)(prod >> 64);
    int64_t sign = val2 >> 63;
    return ((high + val2) >> 41) - sign;
}

void sub_1160(int64_t *p) {
    int64_t val = *p;
    if (val <= 0) {
        int64_t seed = (val != 0) ? val : g_val1;
        for (int i = 38; i >= 0; i--) {
            seed = transform_init(seed);
            g_array[i] = seed;
        }
        val = *p; // Re-evaluate for the main logic path
    }

    int64_t res1 = transform1(val);
    int64_t res2 = transform2(g_val1);
    g_val1 = res2;

    int64_t index = calculate_index(g_val2);
    int64_t old_array_val = g_array[index];
    g_array[index] = res1;

    int64_t diff = old_array_val - res2;
    if (diff <= 0) {
        diff += 2147483626; // 0x7fffffaa
    }
    g_val2 = diff;

    double d = (double)diff * g_f1;
    float f = (float)d;
    if ((double)f > g_f2) {
        g_f3 = f;
    }
}
