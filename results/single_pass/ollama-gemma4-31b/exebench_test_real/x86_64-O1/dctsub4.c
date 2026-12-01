#include <stdint.h>

extern float g_scale;
extern float g_cos_theta;
extern float g_sin_theta;

void process_vector(int n, float *data) {
    int idx = n >> 1;

    if (idx == 2) {
        float val1 = data[1];
        float val3 = data[3];
        
        data[1] = val1 * g_cos_theta + val3 * g_sin_theta;
        data[3] = val1 * g_sin_theta - val3 * g_cos_theta;
    }

    data[idx] *= g_scale;
}
