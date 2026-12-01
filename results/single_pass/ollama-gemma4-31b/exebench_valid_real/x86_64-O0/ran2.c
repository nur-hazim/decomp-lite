#include <stdint.h>
#include <stdbool.h>

extern int64_t global_val;
extern int64_t global_array[32];
extern int64_t final_val;
extern double const_mul;
extern double const_cmp;
extern float const_ret;

float process_value(int64_t *ptr) {
    if (*ptr <= 0) {
        if (*ptr == 0) {
            *ptr = 1;
        } else {
            *ptr = -(*ptr);
        }
        global_val = *ptr;

        for (int i = 39; i >= 0; i--) {
            uint64_t temp_u = (uint64_t)(*ptr + 0x9c4e3aa71ae25487L);
            int64_t temp = (int64_t)(temp_u >> 15);
            *ptr = (temp * -11364L + *ptr) * 39790L + (temp * -12115L);

            if (*ptr < 0) {
                *ptr -= 105;
            }

            if (i <= 31) {
                global_array[i] = *ptr;
            }
        }
        final_val = global_array[0];
    } else {
        uint64_t temp_u = (uint64_t)(*ptr + 0x9c4e3aa71ae25487L);
        int64_t temp = (int64_t)(temp_u >> 15);
        *ptr = (temp * -11364L + *ptr) * 39790L + (temp * -12115L);

        if (*ptr < 0) {
            *ptr -= 105;
        }

        uint64_t gv_u = (uint64_t)(global_val + 0x4f7a09cc7bd54605L);
        int64_t gv_temp = (int64_t)(gv_u >> 14);
        global_val = (gv_temp * -12466L + global_val) * 40692L + (gv_temp * -4767L);

        if (global_val < 0) {
            global_val -= 249;
        }

        uint64_t fv_u = (uint64_t)(final_val + 0x8000004000002001L);
        int i = (int)(fv_u >> 25);
        int64_t diff = global_array[i] - global_val;
        final_val = diff;

        global_array[i] = *ptr;

        if (final_val <= 0) {
            final_val -= 6;
        }
    }

    double res_d = (double)final_val * const_mul;
    float res_f = (float)res_d;

    if ((double)res_f > const_cmp) {
        return const_ret;
    } else {
        return res_f;
    }
}
