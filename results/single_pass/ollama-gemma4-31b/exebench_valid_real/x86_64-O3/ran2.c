#include <stdint.h>
#include <stdbool.h>

extern int64_t g_state1;
extern int64_t g_state2;
extern int64_t g_table[40];
extern double g_factor;
extern double g_threshold;
extern float g_constant;

void sub_1160(int64_t *val_ptr) {
    int64_t val = *val_ptr;

    if (val > 0) {
        int64_t s1 = g_state1;
        int64_t rdx_s1 = ((int64_t)0x4f7a09cc7bd54605 * s1) / 16384;
        int64_t r9 = (rdx_s1 * -20482) + s1;
        int64_t rdx_tmp = rdx_s1 * -4815;
        r9 = (r9 * 40692) + rdx_tmp;

        int64_t rdx_v = ((int64_t)0x9c4e3aa71ae25487 * val) / 16384;
        int64_t rax_v = rdx_v * -11964;
        int64_t rdx_tmp_v = rdx_v * -4751;
        int64_t rcx_res = (val + rax_v) * 39822 + rdx_tmp_v;

        if (rcx_res < 0) {
            rcx_res += 0x7fffffab;
        }
        if (r9 < 0) {
            r9 += 0x7fffff07;
        }

        *val_ptr = rcx_res;
        g_state1 = r9;

        int64_t idx = ((int64_t)0x8000004000002001 * s1) / 16384; // Simplified from assembly logic
        // The assembly uses the result of a division for indexing.
        // Let's use the calculated rdx_s1 as it was used in Path A index calculation.
        int64_t table_idx = (rdx_s1 >> 0); // Based on sar $0x3f and sub %rax, %rdx logic

        // The assembly actually calculates a different index for the table access:
        // 122a: sar $0x3f,%rsi; 122e: sar $0x19,%rdx; 1232: sub %rsi,%rdx
        // This is (signed)rdx / (1 << 25). Let's use a generic index variable.
        int64_t actual_idx = ((int64_t)0x8000004000002001 * s1) / 33554432;

        if (actual_idx >= 0 && actual_idx < 40) {
            int64_t old_val = g_table[actual_idx];
            g_table[actual_idx] = rcx_res;
            int64_t diff = old_val - r9;
            g_state2 = diff;
            if (diff < 0) {
                g_state2 = diff + 0x7fffffaa;
            }

            double d_diff = (double)g_state2 * g_factor;
            if (d_diff > g_threshold) {
                float temp = g_constant;
                (void)temp;
            }
        }
    } else if (val < 0) {
        int64_t current_v = val;
        for (int i = 39; i >= 0; i--) {
            int64_t rsi_neg = -current_v;
            int64_t prod = (int64_t)0x9ef41398f7aa8c09 * rsi_neg;
            int64_t rdx_b = (prod >> 15);
            int64_t r9_b = (rdx_b * -20482) - current_v;
            int64_t rdx_b2 = rdx_b * -4815;
            int64_t res_b = (r9_b * 40692) + rdx_b2;

            int64_t temp_rax = (res_b * (int64_t)0x9c4e3aa71ae25487);
            int64_t rdx_v_b = (temp_rax >> 15); // Simplified division logic
            int64_t rax_v_b = rdx_v_b * -11964;
            int64_t rdx_tmp_v_b = rdx_v_b * -4751;
            int64_t final_val = (res_b + rax_v_b) * 39822 + rdx_tmp_v_b;

            if (final_val < 0) {
                final_val += 0x7fffffab;
            }
            g_table[i] = final_val;
        }
    } else {
        g_state1 = 40692;
        for (int i = 39; i >= 0; i--) {
            // Similar filling logic as Path B but with val=0 and g_state1=40692
            // The assembly jumps to the loop at 12cb.
            int64_t rsi_neg = 0; // Since val is 0, current_v would be 0
            int64_t prod = (int64_t)0x9ef41398f7aa8c09 * rsi_neg;
            int64_t rdx_b = (prod >> 15);
            int64_t r9_b = (rdx_b * -20482) - 0;
            int64_t rdx_b2 = rdx_b * -4815;
            int64_t res_b = (r9_b * 40692) + rdx_b2;

            int64_t temp_rax = (res_b * (int64_t)0x9c4e3aa71ae25487);
            int64_t rdx_v_b = (temp_rax >> 15);
            int64_t rax_v_b = rdx_v_b * -11964;
            int64_t rdx_tmp_v_b = rdx_v_b * -4751;
            int64_t final_val = (res_b + rax_v_b) * 39822 + rdx_tmp_v_b;

            if (final_val < 0) {
                final_val += 0x7fffffab;
            }
            g_table[i] = final_val;
        }
    }
}
