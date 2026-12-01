#include <stddef.h>

extern double OFFSET_CONST;
extern float COUNT_INC;
extern float DEFAULT_VAL;
extern float ERROR_VAL;

float calculate_weighted_sum(char *meta, float *data, int N, int M, float scale_a, float offset_a, float scale_b, float offset_b, float multiplier) {
    if (N <= 100) {
        return ERROR_VAL;
    }

    float total_sum = 0.0f;
    float count = 0.0f;

    for (int i = 50; i < N - 50; ++i) {
        float val_a = (float)i * scale_a + offset_a;
        int start_idx = (int)((double)val_a + OFFSET_CONST);

        if (M > 100 && start_idx >= 0 && start_idx < N) {
            float val_b = (float)N * scale_b + offset_b;
            int end_idx = (int)((double)val_b + OFFSET_CONST);

            int j_limit = end_idx + (M - 50);
            int current_eax = end_idx + 50;
            int current_ecx = N * current_eax + start_idx;
            int current_rdx = 200 + (N * 50) * 4;

            for (int j = 0; j < j_limit; ++j) {
                if (meta[current_rdx] == 1 && current_eax >= 0 && current_eax <= M && meta[current_ecx * 4] == 2) {
                    float diff = data[current_ecx] * multiplier - data[current_rdx / 4];
                    total_sum += diff * diff;
                    count += COUNT_INC;
                }
                current_eax++;
                current_ecx += N;
                current_rdx += N * 4;
            }
        }
    }

    if (count > 0.0f) {
        return total_sum / count;
    } else {
        return DEFAULT_VAL;
    }
}
