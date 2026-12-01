#include <stddef.h>

int decode_dna_sequence(unsigned char *buf) {
    for (int i = 0; i < 3; ++i) {
        unsigned char c = buf[i];
        if (c == 0) {
            return 0;
        }

        unsigned char res = 0;
        if (c > 'U') {
            if (c == 'g') {
                res = 4;
            } else if (c > 'g') {
                if (c >= 't' && c <= 'u') {
                    res = 1;
                } else {
                    res = 0;
                }
            } else {
                if (c == 'a') {
                    res = 3;
                } else if (c == 'c') {
                    res = 2;
                } else {
                    res = 0;
                }
            }
        } else if (c > 'S') {
            res = 1;
        } else if (c == 'A') {
            res = 3;
        } else if (c > 'A') {
            if (c == 'C') {
                res = 2;
            } else if (c == 'G') {
                res = 4;
            } else {
                res = 0;
            }
        } else {
            res = 0;
        }
        buf[i] = res;
    }

    int a = (int)(unsigned char)buf[0];
    int b = (int)(unsigned char)buf[1];
    int c = (int)(unsigned char)buf[2];

    if (a * b * c == 0) {
        return 0;
    }

    return ((a - 1) << 4) + b + (c * 4) - 4;
}
