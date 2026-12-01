#include <stdint.h>

extern float g_factor;
extern float g_c1;
extern float g_c2;

void transform_vector(int n, float *data) {
    float factor = g_factor;
    int half_n = n >> 1;

    if (half_n == 2) {
        float temp1 = factor * g_c1;
        float temp2 = factor * g_c2;
        
        float old_d1 = data[1];
        float old_d3 = data[3];
        
        float res = (old_d1 * temp2) - (old_d3 * temp1);
        float new_d1 = (old_d3 * temp2) + (old_d1 * temp1);
        
        data[1] = new_d1;
        data[3] = res;
    } else {
        data[half_n] *= factor;
    }
}
