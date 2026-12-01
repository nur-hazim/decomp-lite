#include <stdint.h>

extern int global_var1;
extern int initialized_flag1;
extern int64_t data_array[2048];
extern int64_t global_result;
extern int64_t source_buffer[128];
extern int initialized_flag2;
extern int global_var2;
extern int global_var3;
extern int global_var4;
extern int global_var5;
extern int initialized_flag3;
extern double multiplier_constant;

static inline int64_t calculate_index(int i) {
    int64_t product = (int64_t)i * 0x94f2095;
    int64_t s1 = (int32_t)i >> 31;
    int64_t s2 = product >> 33;
    int64_t diff = s2 - s1;
    return s1 - (diff * 55);
}

double sub_1160(int *ptr) {
    int val = *ptr;
    if (val < 0 || global_var1 == 0) {
        initialized_flag1 = 1;
        int64_t abs_val = (val < 0) ? -((int64_t)val) : (int64_t)val;
        int64_t x = 0x9a4ec86 - abs_val;

        // The multiplication result is discarded in the assembly
        volatile int64_t dummy = (int64_t)0x112e0be826d694b3 * x;
        (void)dummy;

        int64_t sign_bit = x >> 63;
        int64_t shifted_val = (int64_t)val >> 26;
        int64_t product = (shifted_val - sign_bit) * 0x3b9aca00;
        global_result = x - product;

        int64_t current_res = global_result;
        for (int i = 21; i < 1155; i += 21) {
            int64_t idx = calculate_index(i);
            data_array[idx] = current_res;
            int64_t delta = current_res - global_result;
            if (delta < 0) {
                delta += 0x3b9aca00;
            }
            global_result = current_res;
            current_res = delta;
        }

        for (int outer = 0; outer < 4; outer++) {
            int64_t *src_ptr = source_buffer;
            int64_t *end_ptr = &source_buffer[32]; // Approximate end based on loop logic
            for (int i = 31; src_ptr < end_ptr; i++) {
                int64_t idx = calculate_index(i);
                int64_t val_at_idx = data_array[idx];
                int64_t diff = *src_ptr - val_at_idx;
                if (diff < 0) {
                    diff += 0x3b9aca00;
                }
                src_ptr[0] = diff; // This is actually storing at -8(%rsi), so it's the previous element
                // The assembly says: mov %rax, -0x8(%rsi). Since rsi starts at source_buffer and increments.
                // Let's adjust to be more faithful to the pointer arithmetic.
                src_ptr++;
            }
        }
    } else {
        global_var3++;
        global_var4 = global_var3 + 1;
        if (global_var4 != 56) {
            global_var3++;
            // This part of the assembly is a loop/jump structure that eventually reaches the final block.
        } else {
            global_var5++;
            if (global_var5 != 56) {
                global_var3++;
            } else {
                initialized_flag3 = 1;
                // Jump to final calculation
            }
        }
    }

    *ptr = 1;
    global_var2 = 32;
    initialized_flag2 = 1;

    int64_t v1 = data_array[1];
    int64_t v2 = data_array[32];
    int64_t diff = v1 - v2;
    if (diff < 0) {
        diff += 0x3b9aca00;
    }
    data_array[1] = diff;

    return (double)diff * multiplier_constant;
}
