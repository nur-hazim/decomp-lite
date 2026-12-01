#include <stdint.h>

void sub_10f9(int64_t input, int *out1, int *out2, int *out3) {
    if (input <= 0 || (uint64_t)(input + (1ULL << 61)) < 0x3fffffffffff82adULL) {
        *out1 = 0;
        *out2 = 0;
        *out3 = 0;
        return;
    }

    int64_t val = (input * 4) + 0x1f54b;
    int64_t q = val / 1461;
    int64_t r = val % 1461;

    if (q > 0x7fffffff) {
        *out1 = 0;
        *out2 = 0;
        *out3 = 0;
        return;
    }

    int r_shifted = (int)(r >> 2);
    int intermediate = (r_shifted + 1) * 5 - 3;

    int q2 = intermediate / 153;
    int r2 = intermediate % 153;
    int q3 = r2 / 5;

    int res3 = q3 + 1;
    int res2 = q2 + 3;
    int64_t current_input = input;

    if (intermediate > 1529) {
        current_input = q + 1;
        res2 = q2 - 9;
    }

    int temp = (int)(current_input - 0x12c0);
    int res1 = (temp > 0) ? temp : (int)(current_input - 0x12c1);

    *out1 = res1;
    *out2 = res2;
    *out3 = res3;
}
