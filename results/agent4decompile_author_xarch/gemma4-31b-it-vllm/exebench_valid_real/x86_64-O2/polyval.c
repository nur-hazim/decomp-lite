#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint8_t undefined1;

typedef struct {
    float _0_4_;
    float _0_8_;
} FloatPair;

undefined8 polyval(float param_1, float *param_2)
{
    float *pfVar1;
    bool bVar2;
    FloatPair auVar3;
    
    auVar3._0_4_ = 0.0f;
    auVar3._0_8_ = 0.0f;
    pfVar1 = param_2 + 7;
    do {
        auVar3._0_4_ = auVar3._0_4_ * param_1 + *pfVar1;
        bVar2 = (pfVar1 != param_2);
        pfVar1 = pfVar1 - 1;
    } while (bVar2);
    
    return (undefined8)auVar3._0_4_;
}
