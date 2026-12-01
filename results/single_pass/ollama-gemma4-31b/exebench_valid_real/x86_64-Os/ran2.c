#include <stdint.h>
#include <stdbool.h>

static int64_t g_4008;
static int64_t g_4028;
static int64_t g_4040[64];
static double g_2000;
static double g_2008;
static double g_2010;

static int64_t calculate_f(int64_t v) {
    int64_t q = v / 53668;
    int64_t res = ((q * -12132) + v) * 39534 + (q * -53325);
    if (res < 0) {
        res += 0x7fffffab;
    }
    return res;
}

static int64_t calculate_g(int64_t v) {
    int64_t q = v / 52774;
    int64_t res = ((q * -12826) + v) * 39796 + (q * -463);
    if (res < 0) {
        res += 0x7fffff07;
    }
    return res;
}

double sub_112c(int64_t *ptr) {
    int64_t val = *ptr;
    if (val <= 0) {
        int64_t v = (val == 0) ? 1 : -val;
        g_4008 = v;

        int64_t current_v = v;
        for (int i = 39; i >= 0; i--) {
            if (i > 31) {
                current_v = calculate_f(current_v);
            } else {
                g_4040[i] = current_v;
            }
        }
        *ptr = current_v;
        g_4028 = (int64_t)&g_4040;
    } else {
        *ptr = calculate_f(val);

        int64_t res2 = calculate_g(g_4008);
        int64_t idx = g_4028 / 1073741822;
        
        int64_t diff = g_4040[idx] - res2;
        g_4008 = res2;
        g_4028 = diff;
        g_4040[idx] = *ptr;
    }

    double float_val = (double)g_4028;
    float_val *= g_2008;
    float f_tmp = (float)float_val;
    double final_res = (double)f_tmp;

    if (final_res > g_2010) {
        return g_2000;
    }
    return final_res;
}
