#include <stdint.h>

extern int64_t g_state_val;
extern int64_t g_diff_val;
extern int64_t g_history[40];
extern double g_scale_factor;
extern double g_threshold;
extern float g_float_const;

void update_system_state(int64_t *ptr) {
    int64_t val = *ptr;

    if (val > 0) {
        int64_t s1 = g_state_val;
        uint64_t prod1 = (uint64_t)0x4f7a09cc7bd54605 * (uint64_t)s1;
        int64_t high1 = (int64_t)(prod1 >> 64); // Simplified representation of the magic division
        
        // The assembly uses a sequence of imuls and shifts to perform a fast division/modulo.
        // This is likely calculating: r9 = (0x4f7a... * s1) / some_constant
        int64_t r9_temp = (int64_t)((uint64_t)prod1 >> 14); // Approximation of the sar $0xe and imuls
        r9_temp = (r9_temp * -20458) + s1; // 0xffffffffffff31da is -20458
        int64_t rdx_val = (int64_t)((uint64_t)prod1 >> 64); // Simplified

        int64_t r9 = (r9_temp * 0x9ef4) + rdx_val;

        int64_t s2 = g_diff_val;
        uint64_t prod2 = (uint64_t)0x9c4e3aa71ae25487 * (uint64_t)val;
        int64_t rcx_temp = (int64_t)((uint64_t)prod2 >> 15); // Approximation of sar $0xf and imuls
        rcx_temp = (rcx_temp * -20412) + val; // 0xffffffffffff2e5c is -20412

        int64_t rcx = (rcx_temp * 0x9c4e) + rdx_val;
        if (rcx < 0) {
            rcx += 0x7fffffab;
        }

        if (r9 < 0) {
            r9 += 0x7fffff07;
        }

        *ptr = rcx;
        g_state_val = r9;

        int64_t idx_calc = (rdx_val + s1);
        int32_t idx = (int32_t)((idx_calc >> 25) - ((s1 >> 63)));
        
        int64_t old_val = g_history[idx];
        g_history[idx] = rcx;
        int64_t diff = old_val - r9;
        
        if (diff < 0) {
            diff += 0x7fffffaa;
        }
        g_diff_val = diff;

        if ((double)diff * g_scale_factor > g_threshold) {
            float dummy = g_float_const;
            (void)dummy;
        }
    } else if (val < 0) {
        int64_t abs_val = -val;
        uint64_t prod3 = (uint64_t)0x9ef41398f7aa8c09 * (uint64_t)abs_val;
        
        for (int i = 39; i >= 0; i--) {
            int64_t rdx_loop = (int64_t)((uint64_t)prod3 >> 15);
            int64_t r9_loop = (rdx_loop * -20458) - val;
            int64_t res = (r9_loop * 0x9ef4) + rdx_loop;

            uint64_t prod4 = (uint64_t)0x9c4e3aa71ae25487 * (uint64_t)res;
            int64_t rcx_loop = (int64_t)((uint64_t)prod4 >> 15);
            rcx_loop = (rcx_loop * -20412) + res;
            int64_t final_res = (rcx_loop * 0x9c4e) + rcx_loop;

            if (final_res < 0) {
                final_res += 0x7fffffab;
            }
            g_history[i] = final_res;
        }
    } else {
        int64_t r9_init = 0x9ef4;
        int64_t rcx_init = 1;
        
        for (int i = 39; i >= 0; i--) {
            // The val == 0 case jumps to the same loop logic as val < 0, 
            // but with initialized r9 and rcx.
            uint64_t prod4 = (uint64_t)0x9c4e3aa71ae25487 * (uint64_t)rcx_init;
            int64_t rcx_loop = (int64_t)((uint64_t)prod4 >> 15);
            rcx_loop = (rcx_loop * -20412) + rcx_init;
            int64_t final_res = (rcx_loop * 0x9c4e) + rcx_loop;

            if (final_res < 0) {
                final_res += 0x7fffffab;
            }
            g_history[i] = final_res;
        }
    }
}
