#include <stdint.h>

struct Factors {
    int count2;
    int count3;
    int count5;
};

int analyze_factors(int n, struct Factors *f) {
    f->count2 = 0;
    f->count5 = 0;
    int temp_n = n;

    if ((temp_n & 1) != 0) {
        if (temp_n % 3 != 0 && temp_n % 5 != 0) {
            return 1;
        }
    } else {
        int c2 = 0;
        while (temp_n > 1 && (temp_n & 1) == 0) {
            c2++;
            temp_n >>= 1;
        }
        f->count2 = c2;
    }

    int divisor = 3;
    while (temp_n > 1) {
        if (temp_n % divisor == 0) {
            if (divisor == 3) {
                f->count3++;
            } else {
                f->count5++;
            }
            temp_n /= divisor;
        } else {
            if (divisor == 3) {
                divisor = 5;
            } else {
                break;
            }
        }
    }

    return (temp_n != 1);
}
