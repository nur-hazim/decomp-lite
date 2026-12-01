#include <stdint.h>

static int state = 0;
static int64_t low_ptr = 0;
static int64_t high_ptr = 0;

int sub_1100(int val, int64_t *current, int64_t some_arg, int *flag) {
    if (*flag != 0) {
        *flag = 0;
        state = 1;
        *current = 0;
        return 0;
    }

    if (state == 2) {
        int64_t cur = *current;
        if (val < 0) {
            int64_t next = cur + 1;
            low_ptr = cur;
            if (next > some_arg) {
                next = some_arg;
            }
            *current = cur + next;
            return 0;
        } else {
            high_ptr = cur;
            if (cur == 0) return 1;
            if (cur - low_ptr == 1) return 1;
            state = 3;
            int64_t sum = cur + low_ptr;
            *current = (sum + (sum < 0)) >> 1;
            return 0;
        }
    } else if (state <= 2) {
        if (state == 0) {
            state = 1;
            *current = 0;
            return 0;
        } else if (state == 1) {
            state = 2;
            if (val < 0) {
                low_ptr = 0;
                *current = 1;
                return 0;
            }
            return 1;
        }
        return 0;
    } else if (state == 3) {
        int64_t sum;
        int64_t current_low;

        if (val < 0) {
            int64_t cur = *current;
            current_low = cur;
            low_ptr = cur;
            sum = high_ptr + cur;
        } else {
            if (val == 0) return 1;
            if (high_ptr - low_ptr == 1) return 1;
            int64_t cur = *current;
            high_ptr = cur;
            current_low = low_ptr;
            sum = cur + low_ptr;
        }

        int64_t mid = (sum + (sum < 0)) >> 1;
        if (mid < current_low + 1) {
            mid = current_low + 1;
        }
        *current = mid;
        return 0;
    }

    return 0;
}
