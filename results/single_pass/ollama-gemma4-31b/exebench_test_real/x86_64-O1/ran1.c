#include <stdint.h>

extern long global_state;
extern long global_state_backup;
extern long state_table[40];
extern double CONST_MUL;
extern double CONST_CMP;
extern float CONST_RET;

static long calculate_next(long x) {
    unsigned __int128 prod = (unsigned __int128)x * 0x41a705af1fe3fb79ULL;
    long high = (long)(prod >> 64);
    
    long modified_high = (high >> 15) - (x >> 63);
    
    long rax = modified_high * -0xedce3L;
    rax += x;
    rax *= 0x41a7L;
    
    long rdx = modified_high * -0xf4ecL;
    
    return rax + rdx;
}

float update_system_state(long *val, int flag) {
    if (flag != 0 || (*val > 0 && global_state == 0)) {
        long x = *val;
        long current_x;
        if (x > 0) {
            current_x = 1;
        } else {
            current_x = (x == 0) ? 1 : -x;
        }

        for (int i = 39; i >= 0; i--) {
            current_x = calculate_next(current_x);
            if (i <= 31) {
                state_table[i] = current_x;
            }
        }
        *val = current_x;
        global_state_backup = global_state;
    }

    long x = calculate_next(*val);
    *val = x;

    long state = global_state;
    long idx = (state >= 0) ? state : (state + 0x3ffffff);
    idx >>= 26;

    long old_val = state_table[idx];
    global_state = old_val;
    state_table[idx] = x;

    double check = (double)old_val * CONST_MUL;
    if (check > CONST_CMP) {
        return CONST_RET;
    }

    return 0.0f;
}
