#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;

static int DAT_00104200 = 0;
static long _DAT_001041f8 = 0;
static long DAT_00104040[55];
static long DAT_00104028 = 0;
static long DAT_00104024 = 0;
static double _DAT_00102000 = 1.0e-9;

static uint64_t CONCAT44(uint32_t high, uint32_t low) {
    return ((uint64_t)high << 32) | low;
}

uint64_t ran3(long *param_1)
{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  
  lVar1 = *param_1;
  if ((lVar1 < 0) || (DAT_00104200 == 0)) {
    DAT_00104200 = 1;
    if (-1 < -lVar1) {
      lVar1 = -lVar1;
    }
    _DAT_001041f8 = (0x9a4ec86 - lVar1) % 1000000000;
    iVar4 = 0x15;
    lVar1 = 1;
    lVar6 = _DAT_001041f8;
    do {
      lVar3 = lVar1;
      DAT_00104040[iVar4 % 0x37] = lVar3;
      lVar1 = lVar6 - lVar3;
      if (lVar1 < 0) {
        lVar1 = lVar1 + 1000000000;
      }
      iVar4 = iVar4 + 0x15;
      lVar6 = lVar3;
    } while (iVar4 != 0x483);
    iVar4 = 4;
    do {
      plVar5 = &DAT_00104040[0]; 
      iVar2 = 0x1f;
      do {
        lVar1 = *plVar5 - DAT_00104040[(iVar2 % 0x37 + 1)];
        if (lVar1 < 0) {
          lVar1 = lVar1 + 1000000000;
        }
        *plVar5 = lVar1;
        plVar5 = plVar5 + 1;
        iVar2 = iVar2 + 1;
      } while (plVar5 != (long *)&DAT_00104200);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    *param_1 = 1;
    DAT_00104028 = 1;
    iVar4 = 0x20;
  }
  else {
    iVar2 = DAT_00104028 + 1;
    if (DAT_00104028 == 0x37) {
      iVar2 = 1;
    }
    iVar4 = DAT_00104024 + 1;
    DAT_00104028 = iVar2;
    if (DAT_00104024 == 0x37) {
      iVar4 = 1;
    }
  }
  lVar1 = DAT_00104040[DAT_00104028] - DAT_00104040[iVar4];
  if (lVar1 < 0) {
    lVar1 = lVar1 + 1000000000;
  }
  DAT_00104024 = iVar4;
  DAT_00104040[DAT_00104028] = lVar1;
  
  double res = (double)lVar1 * _DAT_00102000;
  uint32_t low = *(uint32_t*)&res;
  uint32_t high = *((uint32_t*)&res + 1);
  return CONCAT44(high, low);
}
