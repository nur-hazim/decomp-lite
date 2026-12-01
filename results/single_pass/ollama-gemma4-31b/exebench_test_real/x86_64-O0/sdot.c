#include <stdio.h>

float g_res1;
float g_res2;
long g_idx1;
long g_idx2;
long g_idx3;
long g_idx4;
long g_idx5;

void calculate_weighted_sum(long n, float *vec_a, long m, float *vec_b, long k) {
    g_res1 = 0.0f;
    g_res2 = g_res1;

    if (n <= 0) {
        g_res1 = g_res2;
        return;
    }

    if (m == 1 && k == 1) {
        long rem = n % 5;
        if (rem != 0) {
            g_idx4 = 0;
            while (g_idx4 < n) {
                float val = vec_a[g_idx4] * vec_b[g_idx4];
                g_res2 += val;
                g_idx4++;
            }
        } else if (n <= 4) {
            // No-op or specific condition handled by the loop below
        } else {
            g_idx5 = g_idx4 + 1;
            g_idx4 = g_idx5; // Simplified from assembly logic
        }

        while (g_idx5 < n) {
            float s = 0.0f;
            s += vec_a[g_idx1] * vec_b[g_idx2];
            s += vec_a[g_idx1 + 1] * vec_b[g_idx2 + 1];
            s += vec_a[g_idx1 + 2] * vec_b[g_idx2 + 2];
            s += vec_a[g_idx1 + 3] * vec_b[g_idx2 + 3];
            g_res2 += s;
            g_idx1 += 5;
        }
    } else {
        g_idx1 = 1;
        g_idx2 = g_idx1;

        if (m < 0) {
            g_idx2 = (1 - n) * m + 1;
        }
        if (k < 0) {
            g_idx1 = (1 - n) * k + 1;
        }
        g_idx3 = 1;

        while (g_idx3 < n) {
            float val = vec_a[g_idx3 - 1] * vec_b[g_idx2 - 1];
            g_res2 += val;
            g_idx2 += m;
            g_idx1 += k;
            g_idx3++;
        }
    }

    g_res1 = g_res2;
}
