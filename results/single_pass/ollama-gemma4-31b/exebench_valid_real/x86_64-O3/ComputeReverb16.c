#include <stdint.h>

void process_signal(int16_t *src1, int16_t *src2, int64_t length, int64_t multiplier) {
    if (length <= 0) {
        return;
    }

    int64_t constant = 0xa3d70a3d70a3d70bLL;
    int64_t accumulator = length;
    int16_t *end_src1 = src1 + length;

    while (src1 < end_src1) {
        int64_t term = (int64_t)(*src1) * multiplier;
        int64_t saved_term = term;
        term *= constant;

        int64_t val2 = (int64_t)(*src2);
        accumulator += term;

        int64_t sign_term = term >> 63;
        int64_t shifted_acc = accumulator >> 6;
        int64_t result = val2 + (shifted_acc - sign_term);

        if (result < -32767) {
            result = -32767;
        } else if (result > 32767) {
            result = 32767;
        }

        *src2 = (int16_t)result;

        src1++;
        src2++;
    }
}
