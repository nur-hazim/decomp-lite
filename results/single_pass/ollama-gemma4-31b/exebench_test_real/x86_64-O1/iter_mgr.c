int global_state;
long global_ptr1;
long global_ptr2;

int sub_10f9(int value, long *ptr_val, long limit, int *state_ptr) {
    if (*state_ptr != 0) {
        *state_ptr = 0;
        global_state = 1;
        *ptr_val = 0;
        return 0;
    }

    if (global_state == 2) {
        if (value < 0) {
            global_ptr1 = *ptr_val;
            long step = *ptr_val + 1;
            if (step > limit) {
                step = limit;
            }
            *ptr_val += step;
            return 0;
        } else {
            global_ptr2 = *ptr_val;
            if (*ptr_val == 0 || (*ptr_val - global_ptr1 == 1)) {
                return 1;
            }
            global_state = 3;
            long next = *ptr_val + global_ptr1;
            next = (next + (next < 0)) / 2;
            *ptr_val = next;
            return 0;
        }
    } else if (global_state <= 1) {
        if (global_state == 0) {
            *state_ptr = 0;
            global_state = 1;
            *ptr_val = 0;
            return 0;
        } else if (global_state == 1) {
            global_state = 2;
            if (value < 0) {
                global_ptr1 = 0;
                *ptr_val = 1;
                return 0;
            } else {
                return 1;
            }
        }
        return 0;
    } else if (global_state == 3) {
        if (value < 0) {
            global_ptr1 = *ptr_val;
            long next = *ptr_val + global_ptr2;
            next = (next + (next < 0)) / 2;
            if (next < *ptr_val + 1) {
                next = *ptr_val + 1;
            }
            *ptr_val = next;
            return 0;
        } else if (value == 0) {
            return 1;
        } else {
            if (global_ptr2 - global_ptr1 == 1) {
                return 1;
            }
            global_ptr2 = *ptr_val;
            long next = *ptr_val + global_ptr1;
            next = (next + (next < 0)) / 2;
            if (next < global_ptr1 + 1) {
                next = global_ptr1 + 1;
            }
            *ptr_val = next;
            return 0;
        }
    }

    return 0;
}
