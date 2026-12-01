#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

int vbyte_decompress(byte *param_1, byte *param_2, int *param_3)
{
  int iVar1;
  byte bVar2;
  
  *param_3 = 0;
  bVar2 = 0;
  iVar1 = 0;
  if (param_1 < param_2) {
    while ((char)*param_1 < '\0') {
      *param_3 = *param_3 + ((*param_1 & 0x7f) << (bVar2 & 0x1f));
      iVar1 = iVar1 + 1;
      param_1 = param_1 + 1;
      bVar2 = bVar2 + 7;
      if (param_1 == param_2) {
        return 0;
      }
    }
  }
  if (param_2 != param_1) {
    *param_3 = *param_3 + ((*param_1 & 0x7f) << ((char)iVar1 * 7 & 0x1fU));
    return iVar1 + 1;
  }
  return 0;
}
