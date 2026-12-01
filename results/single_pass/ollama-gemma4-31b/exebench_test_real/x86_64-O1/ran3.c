#include <stdint.h>

extern int g_flag_status;
extern int g_flag_active;
extern int64_t g_calculated_val;
extern int64_t g_table_a[1200];
extern void *g_base_ptr;
extern int64_t g_table_b[100];
extern int64_t g_table_c[100];
extern int g_val_x;
extern int g_val_y;
extern int g_val_z;
extern int g_val_w;
extern double g_multiplier;

static inline int64_t custom_abs(int64_t x) {
    if (x < 0) return x + 0x3b9aca00;
    return x;
}

static inline int64_t compute_index(int i) {
    int64_t res = (int64_t)i * 0x94f2095;
    res >>= 21;
    int32_t sign = (int32_t)i >> 31;
    return (int64_t)i - ((res + sign) * 55);
}

float process_system_state(int *status_ptr) {
    int64_t current_val = *status_ptr;
    int64_t rax_val = current_val;

    if (current_val >= 0 && g_flag_status == 0) {
        g_flag_active = 1;
        int64_t abs_val = (rax_val < 0) ? -rax_val : rax_val;
        int64_t diff = 0x9a4ec86 - abs_val;
        
        int64_t scaled = (diff * 0x112e0be826d694b3LL) >> 26;
        int64_t sign_adj = (int64_t)(diff >> 63);
        int64_t adjusted = (scaled - sign_adj) * 0x3b9aca00;
        
        g_calculated_val = diff - adjusted;

        int64_t loop_val = g_calculated_val;
        for (int i = 21; i < 1155; i += 21) {
            int64_t idx = compute_index(i);
            g_table_a[idx] = loop_val;
            loop_val = custom_abs(loop_val - g_table_a[idx]);
        }

        for (int k = 0; k < 4; k++) {
            int64_t *base_array = (int64_t *)g_base_ptr - 0x1c0 / 8;
            for (int j = 31; j < 64; j++) { // Limit inferred from loop structure and array size
                int64_t idx = compute_index(j);
                g_table_b[j] = custom_abs(g_table_b[j] - base_array[j]);
            }
        }
        *status_ptr = 1;
        g_flag_active = 1;
    } else {
        if (current_val < 0) {
            g_flag_active = 1;
        }
        int next_z = g_val_z + 1;
        if (g_val_z == 55) next_z = 1;
        g_val_w = next_z;

        int next_x = g_val_x + 1;
        if (g_val_x == 55) next_x = 1;
        g_val_y = next_x;
    }

    g_val_w = 32;
    int current_z = g_val_z;
    int64_t final_diff = g_table_c[current_z] - g_table_c[g_val_w];
    int64_t result_val = custom_abs(final_diff);
    g_table_c[current_z] = result_val;

    return (float)((double)result_val * g_multiplier);
}
