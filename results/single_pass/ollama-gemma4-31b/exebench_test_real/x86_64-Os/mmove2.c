#include <stdlib.h>

void update_values(int *a, int *b, int c, int d, int e, int f) {
    int diff_ac = (*a >= c) ? (*a - c) : (c - *a);
    int diff_bd = (*b >= d) ? (*b - d) : (d - *b);
    int diff_ec = (e >= c) ? (e - c) : (c - e);
    int diff_df = (d >= f) ? (d - f) : (f - d);

    if (diff_ec == 0 && diff_df == 0) {
        return;
    }

    int m = ((diff_ac > diff_bd) ? diff_ac : diff_bd) + 1;

    if (diff_ec > diff_df) {
        int offset_b = (m * diff_df + (diff_ec - 1) / 2) / diff_ec;
        *b = (d <= f) ? (d + offset_b) : (d - offset_b);
        *a = (c <= e) ? (c + m) : (c - m);
    } else {
        int offset_a = (m * diff_ec + (diff_df - 1) / 2) / diff_df;
        *a = (c <= e) ? (c + offset_a) : (c - offset_a);
        *b = (d <= f) ? (d + m) : (d - m);
    }
}
