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
    int temp_b = (b * 153) + 2;

    int val = (temp_c == 0) ? 3 : temp_c;
    int result = (val / 4) + (temp_b / 5) + a;

    int res1 = result - 36402;
    int res2 = result - 36403;

    if (res1 > 59) {
        *out = res2;
    } else {
        *out = res1;
    }
}
