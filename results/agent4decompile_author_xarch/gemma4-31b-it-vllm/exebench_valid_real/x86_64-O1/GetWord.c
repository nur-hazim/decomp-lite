#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef unsigned char byte;

void GetWord(byte *param_1, byte *param_2, int param_3)
{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  bVar1 = *param_2;
  while ((byte)(bVar1 - 1) < 0x20) {
    param_2 = param_2 + 1;
    bVar1 = *param_2;
  }
  bVar1 = *param_2;
  pbVar4 = param_1;
  if ((0x20 < bVar1) && (1 < param_3)) {
    pbVar2 = param_1;
    do {
      param_2 = param_2 + 1;
      pbVar3 = pbVar2 + 1;
      *pbVar2 = bVar1;
      bVar1 = *param_2;
      pbVar4 = pbVar3;
      if (bVar1 < 0x21) break;
      pbVar4 = param_1 + (param_3 - 1);
      pbVar2 = pbVar3;
    } while (pbVar3 != param_1 + (param_3 - 1));
  }
  *pbVar4 = 0;
  return;
}
