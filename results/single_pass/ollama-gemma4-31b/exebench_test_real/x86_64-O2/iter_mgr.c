#include <stdint.h>

static int global_state = 0;
static int64_t global_low = 0;
static int64_t global_high = 0;

int update_state(int arg1, int64_t *arg2, int64_t arg3, int *arg4) {
    if (*arg4 != 0) {
        *arg4 = 0;
        global_state = 1;
        *arg2 = 0;
        return 0;
    }

    int state = global_state;
    if (state == 2) {
        int64_t current = *arg2;
        if (arg1 < 0) {
            int64_t next = current + 1;
            if (next > arg3) {
                next = arg3;
            }
            global_low = current;
            *arg2 = current + next;
            return 0;
        } else {
            global_high = current;
            if (current == 0) {
                return 1;
            }
            int64_t low = global_low;
            if (current - low == 1) {
                return 1;
            }
            global_state = 3;
            int64_t sum = current + low;
            *arg2 = sum / 2;
            return 0;
        }
    } else if (state < 2) {
        if (state == 0) {
            global_state = 1;
            *arg2 = 0;
            return 0;
        } else if (state == 1) {
            global_state = 2;
            if (arg1 < 0) {
                global_low = 0;
                *arg2 = 1;
                return 0;
            }
            return 1;
        } else {
            return 0;
        }
    } else if (state == 3) {
        if (arg1 < 0) {
            int64_t current = *arg2;
            int64_t high = global_high;
            global_low = current;
            int64_t sum = current + high;
            int64_t avg = sum / 2;
            int64_t low_plus_1 = current + 1;
            if (avg < low_plus_1) {
                avg = low_plus_1;
            }
            *arg2 = avg;
            return 0;
        } else if (arg1 == 0) {
            return 1;
        } else {
            int64_t low = global_low;
            int64_t high = global_high;
            if (high - low == 1) {
                return 1;
            }
            int64_t current = *arg2;
            global_high = current;
            int64_t sum = current + low;
            int64_t avg = sum / 2;
            int64_t low_plus_1 = low + 1;
            if (avg < low_plus_1) {
                avg = low_plus_1;
            }
            *arg2 = avg;
            return 0;
        }
    }

    return 0;
}
