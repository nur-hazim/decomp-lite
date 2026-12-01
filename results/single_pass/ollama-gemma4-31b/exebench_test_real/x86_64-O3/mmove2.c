#include <stdlib.h>

void sub_1100(int *a, int *b, int x, int y, int min_v, int max_v) {
    int val_a = *a;
    int val_b = *b;

    int d1 = (val_a > x) ? (val_a - x) : (x - val_a);
    int d2 = (val_b > y) ? (val_b - y) : (y - val_b);
    int k = (d1 > d2 ? d1 : d2) + 1;

    int ex = (x > min_v) ? (x - min_v) : (min_v - x);
    int ey = (y > max_v) ? (y - max_v) : (max_v - y);

    if (ex == 0 && ey == 0) {
        return;
    }

    if (ey >= ex) {
        int q = (ex * k + (ey - 1) / 2) / ey;
        *a = x + q;
        *b = (y > max_v) ? (y - k) : (y + k);
    } else {
        int q = (ey * k + (ex - 1) / 2) / ex;
        if (y > max_v) {
            *b = y - q;
        } else {
            *b = y + q;
        }
        *a = (x > min_v) ? (x - k) : (x + k);
    }
}
