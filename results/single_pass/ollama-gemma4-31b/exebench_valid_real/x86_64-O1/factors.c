#include <stdint.h>

int factorize(int n, int *arr) {
    int i = 0;
    int divisors[] = {53, 47, 43, 41, 37, 31, 29, 23, 19, 17, 13, 11};

    for (int j = 0; j < 12; j++) {
        int d = divisors[j];
        while (n % d == 0) {
            arr[i++] = d;
            n /= d;
        }
    }

    while (n % 8 == 0) {
        arr[i++] = 8;
        n /= 8;
    }
    while (n % 7 == 0) {
        arr[i++] = 7;
        n /= 7;
    }
    while (n % 4 == 0) {
        arr[i++] = 4;
        n /= 4;
    }
    while (n % 5 == 0) {
        arr[i++] = 5;
        n /= 5;
    }
    while (n % 2 == 0) {
        arr[i++] = 2;
        n /= 2;
    }

    if (n > 31) {
        int d = 11;
        while (n > 1) {
            if (n % d == 0) {
                arr[i++] = d;
                n /= d;
            } else if (n % (d + 2) == 0) {
                arr[i++] = d + 2;
                n /= (d + 2);
            } else {
                d += 6;
            }
        }
    }

    return i;
}
