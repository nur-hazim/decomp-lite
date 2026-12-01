#include <stdint.h>

void sub_10f9(int limit, int64_t *out1, int64_t *out2, int64_t *out3, int64_t *in1, int64_t *in2, int64_t *in3) {
    for (int i = 0; i < 3; ++i) {
        if (limit <= i) {
            out1[i] = 0;
            out2[i] = 1;
            out3[i] = 1;
        } else {
            out1[i] = in1[i];
            out2[i] = in2[i];
            out3[i] = in3[i];
        }
    }
}
