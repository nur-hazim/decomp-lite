#include <stdint.h>
#include <stdbool.h>

extern int64_t g_input;
extern int64_t g_processed;
extern int64_t g_constant;
extern int64_t g_error;
extern int64_t g_state;
extern int64_t g_array[40];
extern double g_scale;
extern double g_threshold;
extern float g_ret_val;

static int64_t compute_transform(int64_t v) {
    int64_t t = (v * 0x9c4e3aa71ae25487LL + v) >> 15;
    int64_t res = (t * -0xda44LL + v) * 0x9c4eLL + (t * -0x2fb3LL);
    if (res < 0) {
        res += 0x7fffffabLL;
    }
    return res;
}

static int64_t compute_processed(int64_t v_in) {
    int64_t t = (v_in * 0x4f7a09cc7bd54605LL + v_in) >> 14;
    int64_t res = (t * -0xc26LL + v_in) * 0x9ef4LL + (t * -0xe9LL);
    if (res < 0) {
        res += 0x7fffff07LL;
    }
    return res;
}

static int64_t compute_index(int64_t v_const) {
    return (v_const * 0x8000004000002001LL + v_const) >> 25;
}

float sub_112e(int64_t *val) {
    if (*val <= 0) {
        int64_t v_init = -(*val);
        if (*val == 0) {
            v_init = 1;
        }
        g_state = v_init;

        int64_t current_res = v_init;
        for (int i = 39; i >= 0; i--) {
            current_res = compute_transform(current_res);
            if (i <= 31) {
                g_array[i] = current_res;
            }
        }
        *val = current_res;
        g_error = g_array[0];
    }

    int64_t res = compute_transform(*val);
    *val = res;

    g_processed = compute_processed(g_input);

    int64_t idx = compute_index(g_constant);
    int64_t array_idx = (int32_t)idx; 
    int64_t old_val = g_array[array_idx];
    int64_t diff = old_val - g_processed;
    g_array[array_idx] = res;

    int64_t error_term = diff;
    if (diff <= 0) {
        error_term = diff + 0x7fffffaaLL;
    }
    g_error = error_term;

    double scaled_error = (double)error_term * g_scale;
    if ((float)scaled_error > g_threshold) {
        return g_ret_val;
    }

    return 0.0f; // Default return if condition not met, though assembly suggests returning a value from memory
}
