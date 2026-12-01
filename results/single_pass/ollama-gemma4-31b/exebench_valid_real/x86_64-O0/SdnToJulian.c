#include <stdint.h>

void calculate_values(int64_t input, int *out1, int *out2, int *out3) {
    if (input <= 0 || input > 0x1fffffffffff82adLL || input < 0xe000000000000000LL) {
        *out1 = 0;
        *out2 = 0;
        *out3 = 0;
        return;
    }

    int64_t t1 = (input * 4) + 0x1f54b;
    int64_t t2 = t1 / 1461;

    if (t2 >= 0x80000000LL || t2 <= -2147483649LL) {
        *out1 = 0;
        *out2 = 0;
        *out3 = 0;
        return;
    }

    int v1 = (int)t2;
    int64_t rem = t1 % 1461;
    if (rem < 0) {
        rem += 3;
    }
    int v2 = (int)(rem / 4) + 1;

    int64_t t1_updated = 5LL * v2 - 3;
    int64_t q = t1_updated / 144;
    int v3 = (int)(t1_updated - (q * 153));
    int v4 = (int)(t1_updated / 3) + 1;

    if (v3 > 9) {
        v1 += 1;
        v3 -= 9;
    } else {
        v3 += 3;
    }
    v1 -= 4736;

    *out1 = v1;
    *out2 = v3;
    *out3 = v4;
}
