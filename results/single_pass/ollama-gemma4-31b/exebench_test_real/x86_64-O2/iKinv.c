#include <stdint.h>

void sub_1100(int n, int m, int *p1, int *p2, int *p3) {
    int v = 2;
    int current_n = n;
    int eax_val = m - 2;
    int r9d_val = 0;

    *p1 = m - 1;

    if (n <= 0) {
        if (n == 0) {
            *p3 = m - 1;
            *p2 = m - 1;
        } else {
            // The assembly suggests a division by zero here if n < 0,
            // as ecx is set to 0 and then used in idiv.
            int v_prev = 0;
            int q = n / v_prev;
            int r = n % v_prev;
            *p2 = (m - 1) + q + 1;
            *p3 = (m - 1) + r + 1;
        }
        return;
    }

    int ecx_val = 1;
    while (1) {
        int edx_val = m;
        current_n -= 1;
        r9d_val = eax_val;
        int v_curr = edx_val - eax_val;
        eax_val -= 1;
        ecx_val = v_curr * v_curr;
        if (ecx_val > current_n) {
            break;
        }
    }

    int v_prev = (m - r9d_val) - 1;
    *p1 = r9d_val;
    int val_p1 = r9d_val;
    int sq_prev = v_prev * v_prev;

    if (current_n < sq_prev) {
        int q = current_n / v_prev;
        int r = current_n % v_prev;
        *p2 = val_p1 + q + 1;
        *p3 = val_p1 + r + 1;
    } else {
        int diff = current_n - sq_prev;
        if (diff < v_prev) {
            *p2 = diff + val_p1 + 1;
            *p3 = val_p1;
        } else if (diff - v_prev < v_prev) {
            int diff2 = diff - v_prev;
            *p3 = diff2 + val_p1 + 1;
            *p2 = val_p1;
        } else {
            *p3 = val_p1;
            *p2 = val_p1;
        }
    }
}
