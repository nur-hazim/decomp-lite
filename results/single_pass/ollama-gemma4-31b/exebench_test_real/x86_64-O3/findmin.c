#include <string.h>

void sub_1100(int *rdi, int *rsi) {
    int a = rdi[0];
    int b = rdi[1];
    int c = rdi[2];
    int d = rdi[3];
    int min_val;

    if (a > b) {
        memset(rsi, 0, 16);
        rsi[1] = 1;
        min_val = b;
    } else if (a == b) {
        rsi[1] = 1;
        min_val = a;
    } else {
        min_val = a;
    }

    if (min_val > c) {
        memset(rsi, 0, 16);
        rsi[2] = 1;
        min_val = c;
    } else if (min_val == c) {
        rsi[2] = 1;
        min_val = c;
    }

    if (min_val < d) {
        memset(rsi, 0, 16);
        rsi[3] = 1;
    } else if (min_val == d) {
        rsi[3] = 1;
    }
}
