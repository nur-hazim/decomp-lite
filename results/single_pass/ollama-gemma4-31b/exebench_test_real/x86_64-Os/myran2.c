#include <stdint.h>

extern int64_t global_var1;
extern int64_t global_var2;
extern int64_t global_array[];
extern double float_const_mul;
extern double float_const_cmp;
extern float float_const_ret;

float sub_112c(int64_t *ptr) {
    int64_t val = *ptr;

    if (val > 0) {
        int64_t q = val / 53636;
        int64_t r = val % 53636;
        int64_t calc1 = (q * -12339) + ((q * -11940 + val) * 39790);
        if (calc1 < 0) {
            calc1 -= 85;
        }
        *ptr = calc1;

        int64_t g1 = global_var1;
        int64_t q2 = g1 / 52774;
        int64_t calc2 = (q2 * -12630 + g1) * 40724 + (q2 * -463);
        if (calc2 < 0) {
            calc2 -= 249;
        }

        int64_t g2 = global_var2;
        global_var1 = calc2;
        int64_t index = g2 / 0x3fffffe;
        int64_t diff = global_array[index] - calc2;
        global_var2 = diff;
        global_array[index] = calc2;

    } else {
        if (val == 0) {
            *ptr = 1;
        } else {
            global_var1 = val;
        }

        int64_t current_val = *ptr;
        int counter = 39;
        int64_t *current_ptr = ptr;

        while (1) {
            int64_t q = current_val / 53636;
            int64_t calc = (q * -12339) + ((q * -11940 + current_val) * 39790);
            if (calc < 0) {
                calc -= 85;
            }

            if (counter <= 31) {
                global_array[(int64_t)current_ptr] = calc;
                break;
            }

            current_ptr--;
            if ((int64_t)current_ptr == -1) {
                break;
            }
            current_val = calc;
        }

        int64_t final_calc = global_array[0]; // Simplified from 11b0-11ba logic
        global_var1 = final_calc;
    }

    double res_d = (double)global_var2 * float_const_mul;
    if (res_d <= float_const_cmp) {
        return 0.0f; // Default or specific return value based on context
    } else {
        return float_const_ret;
    }
}
