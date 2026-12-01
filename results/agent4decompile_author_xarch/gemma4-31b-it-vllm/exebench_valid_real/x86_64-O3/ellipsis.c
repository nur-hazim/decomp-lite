#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint64_t undefined8;

undefined8 ellipsis(byte *param_1, int param_2)
{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  
  if ((param_2 < 0) || (param_1 == (byte *)0x0)) {
    return 0;
  }
  if (param_2 < 3) {
    param_1[param_2] = 0;
  }
  else {
    bVar1 = *param_1;
    bVar4 = 0;
    pbVar3 = param_1;
    bVar2 = 0;
    if (param_2 != 3) {
      do {
        bVar4 = bVar2;
        if (bVar1 == 0) break;
        pbVar3 = pbVar3 + 1;
        bVar4 = (bVar4 ^ 1) & (bVar1 >> 7);
        bVar1 = *pbVar3;
        bVar2 = bVar4;
      } while ((-3 - (int)(pbVar3 - param_1)) + param_2 != 0);
    }
    if ((((*pbVar3 != 0) && (pbVar3[1] != 0)) && (pbVar3[2] != 0)) && (pbVar3[3] != 0)) {
      param_1[param_2] = 0;
      pbVar3[1] = 0x2e;
      pbVar3[2] = 0x2e;
      if ((bVar4 == 0) && ((char)*pbVar3 < 0)) {
        *pbVar3 = 0x2e;
      }
    }
  }
  return 1;
}
