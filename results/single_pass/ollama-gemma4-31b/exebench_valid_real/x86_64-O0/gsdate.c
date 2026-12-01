#include <stdint.h>

void calculate_value(int a, int b, int c, int *out) {
    c += 100;
    if (b > 2) {
        b -= 3;
    } else {
        b += 9;
        c -= 1;
    }

    c *= 1461;
    c /= 4;

    b *= 153;
    b += 2;
    b /= 5;

    int result = a + b + c;
    result -= 36466;
    if (result > 59) {
        result--;
    }
    *out = result;
}
