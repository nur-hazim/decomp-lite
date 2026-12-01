#include <stddef.h>

float sub_114c(float *input) {
    float local_buf[9];
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            local_buf[j] = 0.0f;
        }

        float val = input[i + 1];
        int inserted = 0;
        for (int j = i; j >= 0; j--) {
            if (val > local_buf[j]) {
                if (i != j) {
                    for (int k = i; k > j; k--) {
                        local_buf[k + 1] = local_buf[k];
                    }
                } else {
                    local_buf[i + 1] = val;
                }
                local_buf[j + 1] = val;
                inserted = 1;
                break;
            }
        }

        if (inserted) {
            for (int k = i; k >= 0; k--) {
                local_buf[k + 1] = local_buf[k];
            }
            local_buf[0] = val;
        } else {
            // The assembly jumps to the increment of rax, skipping the second shift.
        }
    }

    return local_buf[4];
}
