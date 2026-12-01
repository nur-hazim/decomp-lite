#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint8_t undefined1;

typedef struct {
    float _0_4_;
    float _4_8_;
    float _8_12_;
    float _12_16_;
} float_array_16;

undefined8 polyval(float param_1, float *param_2)
{
    float *pfVar1;
    bool bVar2;
    float_array_16 auVar3;
    
    memset(&auVar3, 0, sizeof(auVar3));
    pfVar1 = param_2 + 7;
    do {
        auVar3._0_4_ = auVar3._0_4_ * param_1 + *pfVar1;
        bVar2 = (pfVar1 != param_2);
        pfVar1 = pfVar1 - 1;
    } while (bVar2);
    
    return *(undefined8*)&auVar3._8_12_;
}
