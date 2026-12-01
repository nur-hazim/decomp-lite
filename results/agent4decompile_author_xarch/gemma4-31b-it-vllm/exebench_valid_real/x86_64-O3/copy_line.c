#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint64_t ulong;

byte * copy_line(byte *param_1, byte *param_2, int param_3)
{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = param_1;
  if (1 < param_3) {
    pbVar3 = param_1;
    do {
      bVar1 = *param_2;
      if ((bVar1 < 0xe) &&
         (pbVar2 = pbVar3, (0xffffffffffffdbfeULL >> ((ulong)bVar1 & 0x3f) & 1) == 0)) break;
      pbVar2 = pbVar3 + 1;
      param_2 = param_2 + 1;
      *pbVar3 = bVar1;
      pbVar3 = pbVar2;
    } while (pbVar2 != param_1 + (param_3 - 1));
  }
  *pbVar2 = 0;
  bVar1 = *param_2;
  if (bVar1 == 0xd) {
    param_2 = param_2 + 1;
    bVar1 = param_2[0];
  }
  return param_2 + (bVar1 == 10);
}
