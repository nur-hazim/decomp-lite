#include <stdint.h>

void calculate_value(int a, int b, int c, int *out) {
    if (b > 2) {
        c += 100;
        b -= 3;
    } else {
        b += 9;
        c += 99;
    }

    int res1 = (c * 1461) / 4;
    int res2 = ((b * 153) + 2) / 5;

    int total = a + res1 + res2;
    int result = total - 36466;

    if (result > 59) {
        result = total - 36467;
    }

    *out = result;
}
