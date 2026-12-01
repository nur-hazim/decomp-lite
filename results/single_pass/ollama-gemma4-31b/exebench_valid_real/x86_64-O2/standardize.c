#include <stdint.h>

void copy_fixed_arrays(int n, int64_t *out1, int64_t *out2, int64_t *out3, int64_t *in1, int64_t *in2, int64_t *in3) {
    for (int i = 0; i < 3; i++) {
        if (i < n) {
            out1[i] = in1[i];
            out2[i] = in2[i];
            out3[i] = in3[i];
        } else {
            out1[i] = 0;
            out2[i] = 1;
            out3[i] = 1;
        }
    }
}
