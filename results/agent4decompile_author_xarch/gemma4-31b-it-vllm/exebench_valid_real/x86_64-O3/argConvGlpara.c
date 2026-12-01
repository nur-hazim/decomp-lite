#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint32_t undefined4;

static inline uint64_t CONCAT44(uint32_t high, uint32_t low) {
    return ((uint64_t)high << 32) | low;
}

void argConvGlpara(double *param_1, undefined8 *param_2)
{
  double dVar1;
  double dVar2;
  double dVar3;
  float fVar1, fVar3;
  
  dVar3 = *param_1;
  dVar1 = param_1[4];
  *(float *)((uint8_t *)param_2 + 2 * sizeof(undefined8)) = (float)param_1[1];
  *(float *)((uint8_t *)param_2 + 4 * sizeof(undefined8)) = (float)param_1[2];
  dVar2 = param_1[3];
  
  fVar1 = (float)dVar1;
  fVar3 = (float)dVar3;
  *param_2 = CONCAT44(*(uint32_t *)&fVar1, *(uint32_t *)&fVar3);
  
  *(float *)((uint8_t *)param_2 + 0x14) = (float)param_1[5];
  *(float *)((uint8_t *)param_2 + 0x24) = (float)param_1[6];
  *(float *)((uint8_t *)param_2 + 0x34) = (float)param_1[7];
  *(float *)((uint8_t *)param_2 + 1 * sizeof(undefined8)) = (float)param_1[8];
  *(float *)((uint8_t *)param_2 + 3 * sizeof(undefined8)) = (float)param_1[9];
  *(float *)((uint8_t *)param_2 + 5 * sizeof(undefined8)) = (float)param_1[10];
  dVar1 = param_1[0xb];
  *(float *)((uint8_t *)param_2 + 6 * sizeof(undefined8)) = (float)dVar2;
  *(undefined4 *)((uint8_t *)param_2 + 0x2c) = 0;
  *(undefined4 *)((uint8_t *)param_2 + 0x1c) = 0;
  *(undefined4 *)((uint8_t *)param_2 + 0xc) = 0;
  *(undefined4 *)((uint8_t *)param_2 + 0x3c) = 0x3f800000;
  *(float *)((uint8_t *)param_2 + 7 * sizeof(undefined8)) = (float)dVar1;
  return;
}
