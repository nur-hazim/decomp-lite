#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;

int DAT_00104024 = 0;
long _DAT_001041f8 = 0;
long DAT_00104040[64];
int DAT_00104200 = 0;
int DAT_00104204 = 0;
double DAT_00102000 = 1.0;

uint64_t CONCAT44(uint32_t high, uint32_t low) {
    return ((uint64_t)high << 32) | low;
}

uint64_t ran3(long *param_1)
{
  int iVar1;
  long lVar2;
  long lVar3;
  int local_24;
  int local_20;
  long local_18;
  long local_10;
  
  if ((*param_1 < 0) || (DAT_00104024 == 0)) {
    DAT_00104024 = 1;
    lVar3 = -*param_1;
    lVar2 = *param_1;
    if (-1 < lVar3) {
      lVar2 = lVar3;
    }
    _DAT_001041f8 = (0x9a4ec86 - lVar2) % 1000000000;
    local_10 = 1;
    local_18 = _DAT_001041f8;
    for (local_24 = 1; local_24 < 0x37; local_24 = local_24 + 1) {
      iVar1 = (local_24 * 0x15) % 0x37;
      DAT_00104040[iVar1] = local_10;
      local_10 = local_18 - local_10;
      if (local_10 < 0) {
        local_10 = local_10 + 1000000000;
      }
      local_18 = DAT_00104040[iVar1];
    }
    for (local_20 = 1; local_20 < 5; local_20 = local_20 + 1) {
      for (local_24 = 1; local_24 < 0x38; local_24 = local_24 + 1) {
        DAT_00104040[local_24] =
             DAT_00104040[local_24] -
             DAT_00104040[(local_24 + 0x1e) % 0x37 + 1];
        if (DAT_00104040[local_24] < 0) {
          DAT_00104040[local_24] =
               DAT_00104040[local_24] + 1000000000;
        }
      }
    }
    DAT_00104200 = 0;
    DAT_00104204 = 0x1f;
    *param_1 = 1;
  }
  DAT_00104200 = DAT_00104200 + 1;
  if (DAT_00104200 == 0x38) {
    DAT_00104200 = 1;
  }
  DAT_00104204 = DAT_00104204 + 1;
  if (DAT_00104204 == 0x38) {
    DAT_00104204 = 1;
  }
  local_18 = DAT_00104040[DAT_00104200] -
             DAT_00104040[DAT_00104204];
  if (local_18 < 0) {
    local_18 = local_18 + 1000000000;
  }
  DAT_00104040[DAT_00104200] = local_18;
  
  double res = DAT_00102000 * (double)local_18;
  uint32_t low = *(uint32_t*)&res;
  uint32_t high = *((uint32_t*)&res + 1);
  return CONCAT44(high, low);
}
