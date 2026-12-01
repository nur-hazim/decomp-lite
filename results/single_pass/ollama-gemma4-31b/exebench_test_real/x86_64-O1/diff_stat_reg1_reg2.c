#include <stdint.h>

float sub_112e(const char *data, float *values, int n, int m, float s1, float o1, float s2, float o2) {
    if (n <= 100) {
        return -1.0f; // Value from 0xd81(%rip)
    }

    float total_sum = 0.0f;
    float count = 0.0f;
    double C1 = 0.5; // Constant from 0xe83(%rip), likely for rounding
    float C2 = 1.0f; // Constant from 0xe72(%rip)

    int rbp_val = (n * 50 * 4) + 200;
    int r14d = n - 50;
    int r15d = m - 50;
    long r9 = (long)n * 4;

    int i = 50;
    int current_idx_val = 50; // r11d
    int rbp_ptr = rbp_val;
    int inner_count = 0;

    while (i < r14d) {
        float f_i = (float)current_idx_val;
        int idx1 = (int)((double)(f_i * s1 + o1) + C1);
        int idx2 = (int)((double)(f_i * s2 + o2) + C1);

        // Inner loop setup and execution
        int eax_inner = 0;
        int rdx_inner = rbp_ptr;
        int ecx_inner = 0;
        int r13_inner = 0;
        int esi_inner = n;

        while (eax_inner < idx2 + 50) { // Simplified loop condition based on edi calculation
            if (data[rdx_inner] != 1) {
                ecx_inner += esi_inner;
                eax_inner++;
                rdx_inner += r9;
                continue;
            }

            // This part mimics the complex conditional checks in assembly
            // test %bl, %bl etc. are likely flags or state variables not fully visible
            if (esi_inner <= idx1) {
                ecx_inner += esi_inner;
                eax_inner++;
                rdx_inner += r9;
                continue;
            }

            if (eax_inner <= 0 || eax_inner <= m) {
                ecx_inner += esi_inner;
                eax_inner++;
                rdx_inner += r9;
                continue;
            }

            int r13_ptr = ecx_inner;
            if (data[r13_ptr * 4] != 2) {
                ecx_inner += esi_inner;
                eax_inner++;
                rdx_inner += r9;
                continue;
            }

            // Calculation when markers are found
            float diff = values[r13_ptr * 4] - (float)data[rdx_inner];
            total_sum += diff * diff;
            count += C2;

            ecx_inner += esi_inner;
            eax_inner++;
            rdx_inner += r9;
        }

        current_idx_val++;
        rbp_ptr += 4;
        i++;

        // Update indices for the next iteration of the outer loop
        if (m > 100) {
            int next_idx2 = (int)((double)(current_idx_val * s2 + o2) + C1);
            int next_idx1 = (int)((double)(current_idx_val * s1 + o1) + C1);
            
            // The assembly performs complex pointer arithmetic here to reset the inner loop's start
            // This is a simplified representation of that logic.
            rbp_ptr = rbp_val + (next_idx2 + 50) * n; 
        }
    }

    if (count > 0.0f) {
        return total_sum / count;
    }

    return -2.0f; // Value from 0xd77(%rip)
}
