#include <stdint.h>

int sub_1160(int val, int *arr, int *flag, int *status) {
    if (*flag == 0) {
        if (val > 0) {
            int i = 1;
            if (((val + 1) & 1) == 0) {
                arr[1] = 1;
                i = 2;
            }
            for (; i <= val; i += 2) {
                arr[i] = i;
                arr[i + 1] = i + 1;
            }
        }
        *flag = 1;
        *status = 1;
        return 0;
    }

    if (*status == 1) {
        *status = 0;
        uint64_t *ptr64 = (uint64_t *)&arr[1];
        *ptr64 = ((*ptr64) << 32) | ((*ptr64) >> 32);

        if (arr[val] == 1) {
            int v1 = arr[1];
            int sign = (v1 < 0) ? -1 : 1;
            int parity = (v1 + sign) & 1;
            int check_val = parity - sign + 2;

            if (arr[1] == check_val && val > 3) {
                int *ptr_start = &arr[2];
                int *ptr_end = &arr[val + 1]; // Simplified range
                int current_v = arr[1];
                int valid = 1;
                for (int *p = ptr_start; p < ptr_end; p++) {
                    if (*p != current_v + 1) {
                        valid = 0;
                        break;
                    }
                    current_v = *p;
                }
                if (valid) {
                    *flag = 0;
                    return 0;
                }
            } else if (val <= 3) {
                *flag = 0;
                return 0;
            }
        }
    } else {
        if (val <= 1) {
            *flag = 0;
            return 0;
        }

        int *base_arr = arr;
        int *current_ptr = &arr[2];
        int loop_limit = 2;
        int success = 1;

        while (loop_limit < val) {
            int count = 0;
            for (int *p = &arr[4]; p < current_ptr; p++) {
                if (*p > val) count++;
            }
            
            int sign = (count < 0) ? -1 : 1;
            int parity = (count + sign) & 1;
            int result = (parity - sign) * 1;

            if (result != count) {
                success = 0;
                break;
            }
            loop_limit++;
            current_ptr += 1;
        }

        if (!success) {
            int ebx_val = val + 1;
            int r8_val = 0; // Placeholder for the complex calculation in 12a5
            int index = 0;
            int new_val = 0;

            for (int i = 1; i < loop_limit; i++) {
                int current = arr[i];
                int diff1 = current - r8_val;
                int diff2 = current - val;
                int xor_res = diff1 ^ diff2;
                if (xor_res < 0) {
                    index = i;
                    new_val = current;
                }
            }

            arr[index] = val;
            arr[0] = new_val;
            *status = 1;
            return 0;
        }
    }

    return 0;
}
