#include <stdint.h>

static int state = 0;
static int64_t var_a = 0;
static int64_t var_b = 0;

int sub_10f9(int arg1, int64_t *arg2, int64_t arg3, int *arg4) {
    if (*arg4 != 0) {
        *arg4 = 0;
        return 0;
    }

    if (state == 2) {
        int64_t val = *arg2;
        if (arg1 < 0) {
            int64_t next_val = val + 1;
            var_a = val;
            if (next_val > arg3) {
                next_val = arg3;
            }
            *arg2 = val + next_val;
        } else {
            var_b = val;
            if (val == 0) return 1;
            if (val - var_a - 1 == 0) return 1;
            state = 3;
            *arg2 = (val + var_a) / 2;
        }
        return 0;
    } else if (state > 2) {
        if (state == 3) {
            int64_t res;
            int64_t prev_val;
            if (arg1 < 0) {
                int64_t val = *arg2;
                var_a = val;
                res = val + var_b;
                prev_val = val;
            } else {
                if (var_b - var_a - 1 == 0) return 1;
                int64_t val = *arg2;
                var_b = val;
                res = val + var_a;
                prev_val = var_a;
            }
            int64_t q = res / 2;
            if (q < prev_val + 1) {
                q = prev_val + 1;
            }
            *arg2 = q;
            return 0;
        } else {
            return 0;
        }
    } else if (state == 0) {
        state = 1;
        *arg2 = 0;
        return 0;
    } else if (state == 1) {
        state = 2;
        if (arg1 >= 0) return 1;
        *arg2 = 1;
        var_a = 0;
        return 0;
    }

    return 0;
}
