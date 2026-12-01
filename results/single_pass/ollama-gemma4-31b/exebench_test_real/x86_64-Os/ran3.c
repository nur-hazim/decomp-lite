#include <stdio.h>
#include <stdlib.h>

static long global_array[64];
static int global_var1 = 0;
static int global_var2 = 0;
static int global_flag = 0;
static double GLOBAL_MULTIPLIER = 0.0;

float sub_112c(long *state) {
    long val_at_state = *state;
    if (val_at_state < 0 || global_flag == 0) {
        global_flag = 1;
        long abs_val = (val_at_state < 0) ? -val_at_state : val_at_state;
        long rem = (161235782L - abs_val) % 1000000000L;
        if (rem < 0) rem += 1000000000L;

        long current_val = (long)state;
        long prev_val = rem;
        for (int esi = 21; esi < 1155; esi += 21) {
            int idx = esi % 55;
            global_array[idx] = current_val;
            long next_val = prev_val - current_val;
            if (next_val < 0) next_val += 1000000000L;
            prev_val = current_val;
            current_val = next_val;
        }

        for (int i = 0; i < 4; i++) {
            for (int esi = 31; esi < 86; esi++) {
                int idx = esi % 55;
                int j = esi - 31;
                long val = global_array[j + 1] - global_array[idx + 1];
                if (val < 0) val += 1000000000L;
                global_array[j + 1] = val;
            }
        }

        *state = 1;
        global_var1 = 0;
        global_var2 = 31;
    } else {
        int v1 = global_var1;
        int next_v1 = (v1 == 55) ? 1 : v1 + 1;
        int v2 = global_var2;
        int next_v2 = (v2 == 55) ? 1 : v2 + 1;
        global_var1 = next_v1;
        global_var2 = next_v2;

        long s1 = (long)global_var1;
        long s2 = (long)global_var2;
        long res = global_array[s1] - global_array[s2];
        if (res < 0) res += 1000000000L;
        global_array[s1] = res;

        return (float)((double)res * GLOBAL_MULTIPLIER);
    }
    return 0.0f;
}
