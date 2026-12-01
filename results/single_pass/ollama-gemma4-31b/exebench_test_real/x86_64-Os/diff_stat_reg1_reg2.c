#include <stdint.h>

extern double GLOBAL_OFFSET_D;
extern float GLOBAL_OFFSET_F;
extern float GLOBAL_THRESHOLD;

float calculate_metric(int *flags, float *values, int size, int limit, float p1, float p2, float p3, float p4, float p5) {
    float sum = 0.0f;

    for (int i = 50; i <= size - 50; ++i) {
        int r11 = 200 + (size * 50) * 4;
        
        double val_d1 = (double)((float)i * p3 + p4) + GLOBAL_OFFSET_D;
        double val_d2 = (double)((float)i * p1 + p2) + GLOBAL_OFFSET_D;
        
        int r12d = (int)val_d1;
        int edi = (int)val_d2;
        int edx = (r12d + 50) * size + edi;

        for (int j = 50; j < limit - 50; ++j) {
            if (((char *)flags)[r11] == 1 && edi >= 0 && edi > size && (r12d + 50) < limit) {
                if (((int *)flags)[edx] == 2) {
                    float diff = values[edx] * p5 - *(float *)((char *)values + r11);
                    sum += GLOBAL_OFFSET_F + (diff * diff);
                }
            }
            r11 += size * 4;
            edx += size;
        }
    }

    if (sum >= GLOBAL_THRESHOLD) {
        return 0.0f;
    } else {
        return sum / GLOBAL_THRESHOLD;
    }
}
