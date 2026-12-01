#include <stdio.h>

void sub_10f9(char *out, double val) {
    int index = 0;
    int seed = 0x3b9aca00;
    int flag = 0;
    int int_val;
    double frac_part;

    if (val < 0.0) {
        out[index++] = '-';
        int_val = (int)(-val);
    } else {
        int_val = (int)val;
    }

    frac_part = val - (double)((int)val);
    if (frac_part < 0) {
        frac_part = -frac_part;
    }

    for (int i = 0; i < 10; ++i) {
        int digit = int_val / seed;
        int_val %= seed;
        if (digit != 0 || flag != 0) {
            out[index++] = (char)(digit + '0');
            flag = 1;
        }
        long long prod = (long long)seed * 0x66666667LL;
        int high = (int)(prod >> 32);
        seed = (high >> 2) - high;
    }

    if (flag == 0) {
        out[index++] = '0';
    }

    if (frac_part != 0.0) {
        seed = 0x5f5e100;
        int mult = seed * 10;
        double temp_frac = frac_part * (double)mult;
        int f_int = (int)temp_frac;

        if (f_int != 0) {
            out[index++] = '.';
            for (int i = 0; i < 9; ++i) {
                int digit = f_int / seed;
                f_int %= seed;
                out[index++] = (char)(digit + '0');
                long long prod = (long long)seed * 0x66666667LL;
                int high = (int)(prod >> 32);
                seed = (high >> 2) - high;
            }
        }
    }

    out[index] = '\0';

    while (index > 0) {
        if (out[index] == '0') {
            out[index] = '\0';
            index--;
        } else {
            index++;
            break;
        }
    }
}
