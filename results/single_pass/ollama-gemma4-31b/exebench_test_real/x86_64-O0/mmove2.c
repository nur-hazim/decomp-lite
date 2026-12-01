#include <stdlib.h>

void sub_10f9(int *a, int *b, int x, int y, int u, int v) {
    int d1 = (*a > x) ? (x - *a) : (*a - x);
    int d2 = (*b > y) ? (y - *b) : (*b - y);
    int max_val = (d2 >= d1) ? d2 : d1;
    int max_plus_one = max_val + 1;

    int d1_new = (u < x) ? (x - u) : (u - x);
    int d2_new = (v < y) ? (y - v) : (v - y);

    if (d1_new == 0 && d2_new == 0) {
        return;
    }

    if (d1_new > d2_new) {
        int temp_res = ((max_plus_one * d2_new) + (d1_new - 1) / 2) / d1_new;
        if (v < y) {
            *b = y - temp_res;
        } else {
            *b = y + temp_res;
        }
        if (u < x) {
            *a = x - max_plus_one;
        } else {
            *a = x + max_plus_one;
        }
    } else {
        int temp_res = ((max_plus_one * d1_new) + (d2_new - 1) / 2) / d2_new;
        if (u < x) {
            *a = x - temp_res;
        } else {
            *a = x + temp_res;
        }
        if (v < y) {
            *b = y - max_plus_one;
        } else {
            *b = y + max_plus_one;
        }
    }
}
