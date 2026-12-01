#include <stdint.h>

int64_t g_state;
int64_t g_prng_table[64];
double g_multiplier;
double g_threshold;
float g_default_val;

static int64_t update_prng_state(int64_t v) {
    int64_t multiplier = 0x41a705af1fe3fb79;
    int64_t prod = v * multiplier;
    int64_t temp = (prod >> 15) - (v >> 63);
    int64_t result = (temp * -4877 + v) * 16807 + (temp * -20);
    return result;
}

float calculate_prng_value(int64_t *val, int seed) {
    if (seed != 0) {
        g_state = 0;
    }

    if (!(*val > 0 && g_state != 0)) {
        if (*val >= 0) {
            *val = 1;
        } else {
            *val = -(*val);
        }

        for (int i = 39; i >= 0; i--) {
            *val = update_prng_state(*val);
            if (*val < 0) {
                *val += 0x7fffffff;
            }
            if (i <= 31) {
                g_prng_table[i] = *val;
            }
        }
    } else {
        *val = update_prng_state(*val);
        if (*val < 0) {
            *val += 0x7fffffff;
        }

        int64_t state_copy = g_state;
        if (state_copy < 0) {
            state_copy += 0x3ffffff;
        }
        int index = (int)(state_copy >> 26);
        int64_t table_val = g_prng_table[index];
        g_state = table_val;
        g_prng_table[index] = table_val;
    }

    double result_d = (double)g_state * g_multiplier;
    float result_f = (float)result_d;

    if (result_f > (float)g_threshold) {
        return g_default_val;
    } else {
        return result_f;
    }
}
