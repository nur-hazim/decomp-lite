#include <stdint.h>

static int64_t table[40];
static int64_t global_seed;
static double MULT_CONST;
static double COMPARE_CONST;
static float RETURN_CONST;

static int64_t transform(int64_t val) {
    uint64_t constant = 0x41a705af1fe3fb79ULL;
    int64_t rcx = val;
    int64_t rax = (int64_t)((unsigned __int128)val * constant);
    int64_t rdx = (int64_t)((unsigned __int128)val * constant >> 64);

    int64_t sign = rax >> 63;
    int64_t high = rdx >> 15;
    int64_t diff = high - sign;

    int64_t res_rax = (int64_t)((unsigned __int128)diff * 0xfffffffffffe0ce3ULL);
    int64_t res_rdx = (int64_t)((unsigned __int128)diff * 0xfffffffffffff4ecULL);

    int64_t sum = res_rax + rcx;
    int64_t prod = (int64_t)((unsigned __int128)sum * 0x41a7ULL);
    int64_t final_val = prod + res_rdx;

    if (final_val < 0) {
        final_val += 0x80000000;
    }
    return final_val;
}

float process_value(int64_t *val_ptr, int count) {
    int64_t val = *val_ptr;

    if (count != 0) {
        if (val <= 0) {
            val = (val == 0) ? 1 : -val;
        }
        for (int i = 39; i >= 0; i--) {
            val = transform(val);
            table[i] = val;
        }
    }

    if (val <= 0) {
        val = (val == 0) ? 1 : -val;
        for (int i = 39; i >= 0; i--) {
            val = transform(val);
            table[i] = val;
        }
    }

    int64_t seed = global_seed;
    if (seed == 0 && count == 0) {
        // This path in assembly jumps back to the table filling logic.
        // Since we've already handled it, we proceed.
    }

    int64_t new_val = transform(val);
    
    int64_t idx_temp = (seed < 0) ? (seed + 0x3ffffff) : seed;
    int index = (int)(idx_temp >> 26);
    if (index < 0 || index >= 40) index = 0;

    int64_t old_val = table[index];
    table[index] = new_val;

    double calc = (double)old_val * MULT_CONST;
    if (calc > COMPARE_CONST) {
        return RETURN_CONST;
    }

    return (float)calc;
}
