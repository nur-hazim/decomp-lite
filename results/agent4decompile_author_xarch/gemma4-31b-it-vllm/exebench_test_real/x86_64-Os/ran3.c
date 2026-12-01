#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t ulong;

long DAT_00104200;
long _DAT_001041f8;
long DAT_00104040[55];
long DAT_00104028;
long DAT_00104024;
double _DAT_00102000;

uint64_t CONCAT44(uint32_t high, uint32_t low) {
    return ((uint64_t)high << 32) | low;
}

uint64_t ran3(long *param_1)
{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  void *puVar6;
  bool bVar7;
  double dVar8;
  
  lVar1 = *param_1;
  if ((lVar1 < 0) || (DAT_00104200 == 0)) {
    DAT_00104200 = 1;
    lVar2 = -lVar1;
    if (-lVar1 < 0) {
      lVar2 = lVar1;
    }
    _DAT_001041f8 = (0x9a4ec86 - lVar2) % 1000000000;
    iVar3 = 0x15;
    lVar1 = 1;
    lVar2 = _DAT_001041f8;
    do {
      lVar5 = lVar1;
      DAT_00104040[iVar3 % 0x37] = lVar5;
      lVar1 = lVar2 - lVar5;
      if (lVar1 < 0) {
        lVar1 = lVar1 + 1000000000;
      }
      iVar3 = iVar3 + 0x15;
      lVar2 = lVar5;
    } while (iVar3 != 0x483);
    iVar3 = 4;
    do {
      puVar6 = &DAT_00104040[0];
      iVar4 = 0x1f;
      do {
        lVar1 = *(long *)((char *)puVar6 + 8) - DAT_00104040[(iVar4 % 0x37 + 1)];
        if (lVar1 < 0) {
          lVar1 = lVar1 + 1000000000;
        }
        iVar4 = iVar4 + 1;
        *(long *)((char *)puVar6 + 8) = lVar1;
        puVar6 = (char *)puVar6 + 8;
      } while (iVar4 != 0x56);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    *param_1 = 1;
    DAT_00104028 = 0;
    DAT_00104024 = 0x1f;
  }
  bVar7 = DAT_00104028 == 0x37;
  DAT_00104028 = DAT_00104028 + 1;
  if (bVar7) {
    DAT_00104028 = 1;
  }
  bVar7 = DAT_00104024 == 0x37;
  DAT_00104024 = DAT_00104024 + 1;
  if (bVar7) {
    DAT_00104024 = 1;
  }
  lVar1 = DAT_00104040[DAT_00104028] - DAT_00104040[DAT_00104024];
  if (lVar1 < 0) {
    lVar1 = lVar1 + 1000000000;
  }
  dVar8 = (double)lVar1 * _DAT_00102000;
  DAT_00104040[DAT_00104028] = lVar1;
  
  uint32_t low = *(uint32_t *)&dVar8;
  uint32_t high = (uint32_t)((ulong)dVar8 >> 32);
  return CONCAT44(high, low);
}
