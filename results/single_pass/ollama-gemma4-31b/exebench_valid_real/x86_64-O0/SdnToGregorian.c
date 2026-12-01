#include <stdint.h>

void calculate_values(long long input, int *out1, int *out2, int *out3) {
    if (input <= 0 || input > 0x1fffffffffff82d2LL) {
        if (out1) *out1 = 0;
        if (out2) *out2 = 0;
        if (out3) *out3 = 0;
        return;
    }

    long long temp_v = (input + 0x7d2d) * 4 - 1;
    int local_var_1 = (int)(temp_v / 147665);
    long long rem1 = temp_v % 147665;

    if (rem1 < 0) {
        rem1 += 3;
    }
    temp_v = ((rem1 / 4) * 4) + 3;

    int local_var_2 = (local_var_1 * 100) + (int)(temp_v / 1461);
    long long rem2 = temp_v % 1461;

    if (rem2 < 0) {
        rem2 += 3;
    }
    int v3 = (int)((rem2 / 4) + 1);
    temp_v = (long long)v3 * 5 - 3;

    int local_var_3 = (int)(temp_v / 25);
    long long rem3 = temp_v % 25;
    int local_var_4 = (int)((rem3 / 5) + 1);

    if (local_var_3 > 9) {
        local_var_2 += 1;
        local_var_3 -= 9;
    } else {
        local_var_3 += 3;
    }

    local_var_2 -= 0x12c0;
    if (local_var_2 <= 0) {
        local_var_2 -= 1;
    }

    if (out1) *out1 = local_var_2;
    if (out2) *out2 = local_var_3;
    if (out3) *out3 = local_var_4;
}
