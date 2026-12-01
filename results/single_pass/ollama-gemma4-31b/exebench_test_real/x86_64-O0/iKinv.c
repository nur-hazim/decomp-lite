#include <stdio.h>

void calculate_coordinates(int a, int b, int *p_val, int *p_res1, int *p_res2) {
    *p_val = b - 1;
    while (a >= (b - *p_val) * (b - *p_val)) {
        a -= (b - *p_val) * (b - *p_val);
        (*p_val)--;
    }

    int d = b - *p_val;
    if (a > (d - 1) * (d - 1)) {
        int divisor = d - 1;
        int quotient = a / divisor;
        int remainder = a % divisor;
        *p_res1 = *p_val + quotient + 1;
        *p_res2 = *p_val + remainder + 1;
    } else {
        a -= (d - 1) * (d - 1);
        if (a >= (d - 1)) {
            *p_res2 = *p_val;
            *p_res1 = *p_val + a + 1;
        } else {
            a -= (d - 1);
            if (a >= (d - 1)) {
                *p_res2 = *p_val + a + 1;
                *p_res1 = *p_val;
            } else {
                *p_res2 = *p_val;
                *p_res1 = *p_val;
            }
        }
    }
}
