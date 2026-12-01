#include <stdint.h>

void calculate_value(int a, int b, int c, int *out) {
    if (b > 2) {
        c += 100;
        b -= 3;
    } else {
        b += 9;
        c += 99;
    }

    int temp_c = c * 1461;
    int temp_b = b * 153;

    int val = (temp_c < 0) ? temp_c + 3 : temp_c;
    int b_div_4 = (temp_b + 2) / 4;

    int result = (val >> 2) + b_div_4 + a;

    int res1 = result - 36658;
    if (res1 > 59) {
        *out = result - 36659;
    } else {
        *out = res1;
    }
}
