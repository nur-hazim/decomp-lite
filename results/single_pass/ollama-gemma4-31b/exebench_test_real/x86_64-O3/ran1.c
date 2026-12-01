#include <stdint.h>

extern uint64_t state_array[64];
extern uint64_t global_seed;
extern double global_multiplier;
extern uint64_t global_last_val;
extern double global_threshold;
extern float global_other_val;

static uint64_t compute_next(uint64_t val) {
    unsigned __int128 prod = (unsigned __int128)val * 0x41a705af1fe3fb79ULL;
    uint64_t low = (uint64_t)prod;
    uint64_t high = (uint64_t)(prod >> 64);

    int64_t s_bit = (int64_t)val >> 63;
    int64_t rdx_val = ((int64_t)high >> 15) - s_bit;

    int64_t res = (rdx_val * -4885LL) + (int64_t)val;
    res *= 16807; // 0x41a7
    res += (rdx_val * -180LL);

    if (res < 0) {
        res += 2147483647; // 0x7fffffff
    }
    return (uint64_t)res;
}

void sub_1160(uint64_t *p, int n) {
    uint64_t val = *p;

    if (val <= 0) {
        int64_t temp = -((int64_t)val);
        if (temp == 0) temp = 1;
        val = (uint64_t)temp;
    }

    if (n != 0) {
        for (int i = n; i >= 0; i--) {
            val = compute_next(val);
            state_array[i] = val;
        }
    } else if (global_seed == 0) {
        for (int i = 39; i >= 0; i--) {
            val = compute_next(val);
            state_array[i] = val;
        }
    }

    uint64_t next_val = compute_next(val);
    *p = next_val;

    uint64_t seed_val = global_seed;
    uint64_t idx_raw = (seed_val == 0) ? 0x3ffffffULL : seed_val;
    uint64_t idx = idx_raw >> 26;

    uint64_t old_state = state_array[idx];
    state_array[idx] = next_val;

    double d_val = (double)old_state * global_multiplier;
    global_last_val = old_state;

    float f_val = (float)d_val;
    if ((double)f_val > global_threshold) {
        volatile float dummy = global_other_val;
        (void)dummy;
    }
}
