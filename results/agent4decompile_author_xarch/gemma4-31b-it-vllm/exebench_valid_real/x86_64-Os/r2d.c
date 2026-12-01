#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;

extern double DAT_00102000;
extern double _DAT_00102008;
extern double DAT_00102020;
extern double DAT_00102010;
extern double _DAT_00102018;
extern uint32_t _UNK_00102034;
extern uint32_t _DAT_00102030;

static inline uint64_t CONCAT44(uint32_t high, uint32_t low) {
    return ((uint64_t)high << 32) | low;
}

static inline uint32_t SUB84(double val, int offset) {
    uint64_t uval = *(uint64_t*)&val;
    return (uint32_t)(uval & 0xFFFFFFFF);
}

void r2d(double *param_1, double *param_2, int *param_3, double *param_4, undefined1 *param_5,
         int *param_6, double *param_7)
{
  double dVar1;
  double dVar2;
  int iVar3;
  float fVar4;
  double dVar5;
  
  dVar1 = DAT_00102000;
  fVar4 = (float)((*param_1 / DAT_00102000) / _DAT_00102008);
  while (DAT_00102020 < fVar4) {
    fVar4 = fVar4 - (float)DAT_00102020;
  }
  iVar3 = (int)fVar4;
  *param_3 = iVar3;
  dVar2 = DAT_00102010;
  dVar5 = (double)(fVar4 - (float)iVar3) * DAT_00102010 + _DAT_00102018;
  if (DAT_00102010 <= dVar5) {
    *param_4 = dVar5 - DAT_00102010;
    *param_3 = iVar3 + 1;
  }
  else {
    *param_4 = dVar5;
  }
  if (0x17 < *param_3) {
    *param_3 = *param_3 - 0x18;
  }
  if (0.0 < *param_2 || *param_2 == 0.0) {
    *param_5 = 0x2b;
  }
  else {
    *param_5 = 0x2d;
    uint64_t uval = *(uint64_t*)param_2;
    uint32_t high = (uint32_t)(uval >> 32);
    uint32_t low = (uint32_t)(uval & 0xFFFFFFFF);
    uint64_t combined = CONCAT44(high ^ _UNK_00102034, low ^ _DAT_00102030);
    *param_2 = *(double*)&combined;
  }
  dVar5 = *param_2;
  iVar3 = (int)(dVar5 / dVar1);
  *param_6 = iVar3;
  *param_7 = (double)((float)(dVar5 / dVar1) - (float)iVar3) * dVar2;
}
