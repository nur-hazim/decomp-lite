#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;

int vis5d_color_table_set_alpha(float *params, float alpha)
{
    if (params == NULL) {
        return -1;
    }

    // Based on the decompiled logic:
    // param_2 was the pointer (params), param_1 was the value (alpha)
    // Offset 0xc: alpha value
    // Offset 0x14: min/start alpha
    // Offset 0x18: max/end alpha
    // Offset 0x08: some flag or secondary value

    params[3] = alpha; // offset 0xc (3 * 4 bytes)

    if (alpha < 0.0f) {
        *(undefined4 *)(&params[5]) = 0;           // offset 0x14
        *(undefined4 *)(&params[6]) = 0x437f0000; // offset 0x18 (approx 215.0f)
        
        // _DAT_00102000 was likely a constant like -1.0f or 0.0f
        // In many color table implementations, -1.0f is a sentinel for "auto" or "default"
        if (alpha == -1.0f) {
            *(undefined4 *)(&params[2]) = 0;       // offset 0x08
            *(undefined4 *)(&params[3]) = 0xbf800000; // offset 0x0c (-1.0f)
        }
        else {
            *(undefined4 *)(&params[2]) = 0x40000000; // offset 0x08 (2.0f)
        }
    }
    else {
        params[5] = alpha; // offset 0x14
        params[6] = alpha; // offset 0x18
    }

    return 0;
}
