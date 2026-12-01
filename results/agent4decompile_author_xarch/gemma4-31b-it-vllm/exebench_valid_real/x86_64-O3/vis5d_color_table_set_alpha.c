#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint64_t undefined8;
typedef uint32_t undefined4;

#define CONCAT44(a, b) (((uint64_t)(uint32_t)(a)) << 32 | (uint32_t)(b))

static uint64_t DAT_00102000 = 0;
static uint64_t DAT_00102008 = 0;
static float _DAT_00102010 = 0.0f;

int vis5d_color_table_set_alpha(float *params, float alpha)
{
    bool bVar1;
    
    // params is the base pointer, alpha is the value
    // The original decompilation used param_2 as the base pointer
    // and param_1 as the alpha value.
    
    *(float *)(params + 3) = alpha; // offset 0xc (3 * 4 bytes)
    
    if (0.0f <= alpha) {
        // offset 0x14 (5 * 4 bytes)
        uint32_t alpha_bits;
        memcpy(&alpha_bits, &alpha, sizeof(uint32_t));
        *(ulong *)( (uintptr_t)params + 0x14 ) = CONCAT44(alpha_bits, alpha_bits);
        return 0;
    }
    
    bVar1 = (alpha != _DAT_00102010);
    *(undefined8 *)( (uintptr_t)params + 0x14 ) = DAT_00102000;
    
    if (bVar1) {
        *(undefined4 *)( (uintptr_t)params + 8 ) = 0x40000000;
        return 0;
    }
    
    *(undefined8 *)( (uintptr_t)params + 8 ) = DAT_00102008;
    return 0;
}
