#include <stdint.h>

int sub_1100(int n, int *out) {
    out[0] = 0;
    out[2] = 0;
    int temp_n = n;
    int count2 = 0;

    if ((n & 1) == 0) {
        count2 = 1;
        while (temp_n > 1 && (temp_n % 2 == 0)) {
            temp_n /= 2;
            count2++;
        }
        out[0] = count2;
    } else {
        count2 = 0;
    }

    int count3 = 0;
    if (temp_n > 1 && (temp_n % 3 == 0)) {
        count3 = 1;
        while (temp_n > 1 && (temp_n % 3 == 0)) {
            temp_n /= 3;
            count3++;
        }
        out[1] = count3;
    } else {
        out[1] = 0;
    }

    int count5 = 0;
    if (temp_n > 1 && (temp_n % 5 == 0)) {
        count5 = 1;
        while (temp_n > 1 && (temp_n % 5 == 0)) {
            temp_n /= 5;
            count5++;
        }
        out[2] = count5;
    }

    if (temp_n == 1) {
        return 0;
    } else if (count2 == 0 && count3 == 0 && count5 == 0) {
        return n;
    } else {
        return 1;
    }
}
