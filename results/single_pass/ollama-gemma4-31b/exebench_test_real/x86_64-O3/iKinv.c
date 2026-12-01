#include <stdint.h>

void sub_1100(int n, int m, int *low, int *high, int *mid) {
    *low = m - 1;
    if (n <= 0) {
        if (n == 0) {
            *mid = m - 1;
            *high = m - 1;
        } else {
            // The assembly indicates a division by zero here for n < 0.
            // This is likely an undefined behavior or intentional crash.
            int temp_n = n;
            int div_zero = 0;
            int result = temp_n / div_zero;
            (void)result;
        }
        return;
    }

    int k = m - 2;
    int current_n = n;
    int step = 1;
    while (1) {
        current_n -= step;
        int diff = m - k;
        step = diff * diff;
        if (step > current_n) break;
        k--;
    }

    int last_diff = m - k;
    int last_step = last_diff * last_diff;
    *low = k;

    int m_minus_1 = m - 1;
    long long m_minus_1_sq = (long long)m_minus_1 * m_minus_1;

    if (m_minus_1_sq > current_n) {
        int q = current_n / m_minus_1;
        *high = k + q + 1;
        int low_val = *low;
        int divisor = m - low_val - 1;
        int q2 = current_n / divisor;
        *mid = low_val + q2 + 1;
    } else {
        current_n -= (int)m_minus_1_sq;
        if (current_n < m_minus_1) {
            *mid = k;
            *high = current_n + k + 1;
        } else {
            current_n -= m_minus_1;
            if (current_n < m_minus_1) {
                *mid = current_n + k + 1;
                *high = k;
            } else {
                *mid = k;
                *high = k;
            }
        }
    }
}
