#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint32_t undefined4;

int vis5d_color_table_set_alpha(float *params, float alpha)
{
    if (params == NULL) {
        return -1;
    }

    params[3] = alpha; // offset 0xc

    if (alpha >= 0.0f) {
        params[5] = alpha; // offset 0x14
        params[6] = alpha; // offset 0x18
    }
    else {
        // _DAT_00102000 in these contexts usually represents -1.0f or a specific sentinel
        // Based on the logic, it checks if alpha is exactly a specific negative value
        bool is_sentinel = (alpha == -1.0f);
        
        // Set params[5] and params[6] to 1.0f (0x3f800000)
        // The original decompiled 0x437f000000000000ULL is a bit-cast of two floats
        params[5] = 1.0f; 
        params[6] = 1.0f;

        if (is_sentinel) {
            // Set params[2] to -1.0f (0xbf800000)
            params[2] = -1.0f; 
        }
        else {
            // Set params[2] to 2.0f (0x40000000)
            params[2] = 2.0f;
        }
    }
    return 0;
}
