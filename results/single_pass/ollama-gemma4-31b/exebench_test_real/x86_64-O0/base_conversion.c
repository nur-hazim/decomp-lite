#include <stdio.h>

void convert_to_base(int n, int base, char *out_str) {
    if (n == 0) {
        out_str[0] = '0';
        out_str[1] = '\0';
        return;
    }

    int i = 0;
    while (n != 0) {
        int rem = n % base;
        if (rem < 0) {
            rem -= base;
        }
        n = (n - rem) / base;

        char c;
        if (rem <= 9) {
            c = (char)(rem + '0');
        } else {
            c = (char)(rem + 55);
        }
        out_str[i++] = c;
    }
    out_str[i] = '\0';

    int j = 0;
    int k = i - 1;
    while (j < k) {
        out_str[k] ^= out_str[j];
        out_str[j] ^= out_str[k];
        out_str[k] ^= out_str[j];
        j++;
        k--;
    }
}
