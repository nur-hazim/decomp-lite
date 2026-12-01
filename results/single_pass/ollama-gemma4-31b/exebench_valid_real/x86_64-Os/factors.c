#include <stddef.h>

int factorize(int n, int *out) {
    int i = 0;

    while (n % 53 == 0) {
        out[i++] = 53;
        n /= 53;
    }
    while (n % 47 == 0) {
        out[i++] = 47;
        n /= 47;
    }
    while (n % 43 == 0) {
        out[i++] = 43;
        n /= 43;
    }
    while (n % 41 == 0) {
        out[i++] = 41;
        n /= 41;
    }
    while (n % 37 == 0) {
        out[i++] = 37;
        n /= 37;
    }
    while (n % 31 == 0) {
        out[i++] = 31;
        n /= 31;
    }
    while (n % 29 == 0) {
        out[i++] = 29;
        n /= 29;
    }
    while (n % 23 == 0) {
        out[i++] = 23;
        n /= 23;
    }
    while (n % 19 == 0) {
        out[i++] = 19;
        n /= 19;
    }
    while (n % 17 == 0) {
        out[i++] = 17;
        n /= 17;
    }
    while (n % 13 == 0) {
        out[i++] = 13;
        n /= 13;
    }
    while (n % 11 == 0) {
        out[i++] = 11;
        n /= 11;
    }

    while (n % 8 == 0) {
        out[i++] = 8;
        n /= 8;
    }
    while (n % 7 == 0) {
        out[i++] = 7;
        n /= 7;
    }
    while (n % 5 == 0) {
        out[i++] = 5;
        n /= 5;
    }
    while (n % 4 == 0) {
        out[i++] = 4;
        n /= 4;
    }
    while (n % 3 == 0) {
        out[i++] = 3;
        n /= 3;
    }
    while (n % 2 == 0) {
        out[i++] = 2;
        n /= 2;
    }

    if (n > 31) {
        int k = 13;
        while (n > 1) {
            while (n % (k - 2) == 0) {
                out[i++] = k - 2;
                n /= (k - 2);
            }
            while (n % k == 0) {
                out[i++] = k;
                n /= k;
            }
            k += 6;
        }
    }

    return i;
}
