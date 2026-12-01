#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t ulong;

#define CONCAT44(a, b) (((uint64_t)(uint32_t)(a)) << 32 | (uint32_t)(b))

static uint64_t DAT_00102000 = 0;
static float _DAT_00102010 = 0.0f;
static uint64_t DAT_00102008 = 0;

int vis5d_color_table_set_alpha(float *params, float alpha)
{
    bool bVar1;
    
    // The original decompiled code used param_2 as a base pointer.
    // Based on the signature (float *params, float alpha), 
    // params is the base pointer and alpha is the value.
    
    *(float *)(params + 3) = alpha; // offset 0xc (3 * 4 bytes)
    
    if (0.0f <= alpha) {
        // offset 0x14 (5 * 4 bytes)
        *(ulong *)((uint8_t *)params + 0x14) = CONCAT44(*(uint32_t*)&alpha, *(uint32_t*)&alpha);
        return 0;
    }
    
    bVar1 = (alpha != _DAT_00102010);
    *(uint64_t *)((uint8_t *)params + 0x14) = DAT_00102000;
    
    if (bVar1) {
        *(uint32_t *)((uint8_t *)params + 8) = 0x40000000;
        return 0;
    }
    
    *(uint64_t *)((uint8_t *)params + 8) = DAT_00102008;
    return 0;
}
