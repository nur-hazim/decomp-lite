int g_mode = 0;
long g_prev_state = 0;
long g_current_state = 0;

int update_state(int val, long *ptr_state, long limit, int *ptr_mode) {
    if (*ptr_mode != 0) {
        *ptr_mode = 0;
        g_mode = 0;
    }

    if (g_mode == 0) {
        g_mode = 1;
        *ptr_state = 0;
        return 0;
    } else if (g_mode == 1) {
        g_mode = 2;
        if (val < 0) {
            g_prev_state = 0;
            *ptr_state = 1;
            return 0;
        } else {
            return 1;
        }
    } else if (g_mode == 2) {
        if (val < 0) {
            g_prev_state = *ptr_state;
            long increment = (*ptr_state + 1 > limit) ? limit : (*ptr_state + 1);
            *ptr_state += increment;
            return 0;
        } else {
            g_current_state = *ptr_state;
            if (val == 0 || g_current_state - g_prev_state == 1) {
                return 1;
            }
            g_mode = 3;
            *ptr_state = (g_prev_state + g_current_state) / 2;
            return 0;
        }
    } else if (g_mode == 3) {
        if (val < 0) {
            g_prev_state = *ptr_state;
            long next_val = *ptr_state + 1;
            long avg = (g_prev_state + g_current_state) / 2;
            *ptr_state = (avg < next_val) ? next_val : avg;
            return 0;
        } else {
            if (val == 0 || g_current_state - g_prev_state == 1) {
                return 1;
            }
            g_current_state = *ptr_state;
            long next_val = *ptr_state + 1;
            long avg = (g_prev_state + g_current_state) / 2;
            *ptr_state = (avg < next_val) ? next_val : avg;
            return 0;
        }
    } else {
        return 0;
    }
}
