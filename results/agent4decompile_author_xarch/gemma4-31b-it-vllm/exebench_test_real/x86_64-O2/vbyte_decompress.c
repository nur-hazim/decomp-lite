#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

int vbyte_decompress(byte *param_1, byte *param_2, int *param_3)
{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  
  *param_3 = 0;
  bVar4 = 0;
  iVar3 = 0;
  if (param_1 < param_2) {
    do {
      bVar1 = *param_1;
      if (-1 < (char)bVar1) goto LAB_0010113a;
      param_1 = param_1 + 1;
      iVar3 = iVar3 + 1;
      bVar2 = bVar4 & 0x1f;
      bVar4 = bVar4 + 7;
      *param_3 = *param_3 + ((bVar1 & 0x7f) << bVar2);
    } while (param_1 != param_2);
  }
  else {
LAB_0010113a:
    if (param_2 != param_1) {
      *param_3 = *param_3 + ((*param_1 & 0x7f) << ((char)iVar3 * 7 & 0x1f));
      return iVar3 + 1;
    }
  }
  return 0;
}
