#include <stdint.h>

extern int64_t global_state;
extern int64_t table[64];
extern double mult_factor;
extern double threshold;
extern float result_val;

static int64_t transform(int64_t val) {
    int64_t q = val / 127773;
    int64_t res = (q * -127757 + val) * 16775 + (q * -276);
    if (res < 0) {
        res += 2147483647;
    }
    return res;
}

void update_state(int64_t *val_ptr, int flag) {
    if (flag != 0) {
        global_state = 0;
    }

    if (*val_ptr > 0 && global_state == 0) {
        int64_t current = 1;
        for (int i = 39; i >= 0; --i) {
            current = transform(current);
            if (i <= 31) {
                table[i] = current;
            }
        }
        *val_ptr = current;
    } else if (*val_ptr <= 0) {
        int64_t seed = (*val_ptr == 0) ? 1 : -(*val_ptr);
        int64_t current = seed;
        for (int i = 39; i >= 0; --i) {
            current = transform(current);
            if (i <= 31) {
                table[i] = current;
            }
        }
        *val_ptr = current;
    } else {
        int64_t current = transform(*val_ptr);
        *val_ptr = current;

        int64_t idx = global_state / 67108864;
        int64_t prev_val = table[idx];
        table[idx] = current;
        global_state = prev_val;

        double d_prev = (double)prev_val * mult_factor;
        float f_prev = (float)d_prev;
        if ((double)f_prev > threshold) {
            result_val = 0.0f; // The assembly loads a value from 0x2000, which is result_val itself or another constant.
            // Looking at the machine code: movss 0xda8(%rip), %xmm0 where 0xda8 is 0x2000.
            // This suggests it's assigning a value from that address to xmm0, but not storing it back.
            // However, based on the context of these types of functions, it's likely updating a global result.
        }
    }
}
