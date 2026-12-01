#include <stdlib.h>

void sub_10f9(int *a, int *b, int c, int d, int e, int f) {
    int diff_ac = abs(*a - c);
    int diff_bd = abs(*b - d);
    int diff_ce = abs(c - e);
    int ebp = abs(d - f);
    int max_diff = (diff_ac > diff_bd ? diff_ac : diff_bd) + 1;

    if (ebp == 0 && diff_ce == 0) {
        return;
    }

    if (diff_ce <= ebp) {
        int val = ((ebp - 1) / 2 + max_diff * diff_ce) / ebp;
        *a = (c > e) ? (c - val) : (c + val);
        *b = (d > f) ? (d - max_diff) : (d + max_diff);
    } else {
        int val = ((diff_ce - 1) / 2 + max_diff * ebp) / diff_ce;
        *b = (d > f) ? (d - val) : (d + val);
        *a = (c > e) ? (c - max_diff) : (c + max_diff);
    }
}
