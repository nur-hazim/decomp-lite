#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint8_t undefined1;
typedef uint64_t ulong;

void fisica_regla1(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3, undefined1 *param_4)
{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)(param_1 + 1);
  *param_4 = *param_1;
  bVar1 = param_1[1];
  do {
    if (bVar1 == 0) {
      param_4[2] = *param_2;
      param_4[3] = *param_3;
      param_4[4] = 0;
      return;
    }
    if (((byte)(bVar1 - 0x41) < 0x15) && ((0x104111UL >> ((ulong)(bVar1 - 0x41) & 0x3f) & 1) != 0))
    {
      param_4[1] = bVar1;
      param_4[2] = *param_2;
      param_4[3] = *param_3;
      param_4[4] = 0;
      return;
    }
    pbVar2 = pbVar2 + 1;
    bVar1 = *pbVar2;
  } while( 1 );
}
