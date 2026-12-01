#include <stdint.h>

void sub_10f9(int n, int s, int *out1, int *out2, int *out3) {
    int m = 0;
    int current_square = 1;
    int base_s = s - 2;

    if (n > 0) {
        while (n >= current_square) {
            n -= current_square;
            m++;
            base_s--;
            current_square = (m + 1) * (m + 1);
        }
    } else {
        *out1 = s - 1;
        m = 0;
        base_s = s - 1;
        // The assembly jumps to the decomposition logic with m=0, edx=1.
        // If n < 0, it would trigger a division by zero in branch 1157.
        // Assuming n >= 0 for stability.
    }

    int b = base_s;
    *out1 = b;

    if (m == 0) {
        // If m=0, the loop was skipped or n <= 0.
        // The assembly logic: ecx = 0, eax = 0.
        // If n > 0, it would have entered the loop. So here n is likely 0.
        if (n == 0) {
            *out2 = b;
            *out3 = b;
        } else if (n < 0) {
            // This path leads to division by zero in assembly (idiv %ecx where ecx=0).
            // We'll implement the logic as it appears.
            *out2 = b + (n / m) + 1;
            *out3 = b + (n % m) + 1;
        }
        return;
    }

    int m_sq = m * m;
    if (n < m_sq) {
        *out2 = b + (n / m) + 1;
        *out3 = b + (n % m) + 1;
    } else {
        n -= m_sq;
        if (n > m) {
            *out3 = b;
            *out2 = b + n + 1;
        } else {
            n -= m;
            if (n > m) {
                *out3 = b + n + 1;
                *out2 = b;
            } else {
                *out3 = b;
                *out2 = b;
            }
        }
    }
}
