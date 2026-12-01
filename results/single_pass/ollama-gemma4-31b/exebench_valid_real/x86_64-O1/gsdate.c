#include <stdint.h>

void calculate_result(int a, int b, int c, int *out) {
    if (b > 2) {
        c += 100;
        b -= 3;
    } else {
        b += 9;
        c += 99;
    }

    c *= 1461;
    b = b * 153 + 2;

    int temp_eax;
    if (c >= 0) {
        temp_eax = c;
    } else {
        temp_eax = c + 3;
    }
    temp_eax >>= 2;

    temp_eax += (b / 5);
    temp_eax += a;

    int res1 = temp_eax - 36722;
    int res2 = temp_eax - 36723;

    if (res1 > 59) {
        *out = res2;
    } else {
        *out = res1;
    }
}
