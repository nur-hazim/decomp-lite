#include <stdint.h>

void cross2(const float *v0, float *r0)
{
    float temp = v0[0];
    r0[0] = -v0[1];
    r0[1] = temp;
}
