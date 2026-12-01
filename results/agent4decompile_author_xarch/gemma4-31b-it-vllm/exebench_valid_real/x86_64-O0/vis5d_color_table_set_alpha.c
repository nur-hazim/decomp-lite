#include <stdint.h>

int vis5d_color_table_set_alpha(float *params, float alpha)
{
    if (alpha >= 0.0f) {
        params[3] = alpha;  // offset 0xc
        params[5] = alpha;  // offset 0x14
        params[6] = alpha;  // offset 0x18
    }
    else {
        params[5] = 0.0f;   // offset 0x14
        params[6] = 0.0f;   // offset 0x18
        if (alpha == -1.0f) {
            params[2] = 0.0f; // offset 0x8
            params[3] = 0.0f; // offset 0xc
        }
        else {
            params[2] = 1.0f; // offset 0x8
        }
    }
    return 0;
}
