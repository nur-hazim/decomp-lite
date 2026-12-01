#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint8_t byte;

int vbyte_decompress(byte *param_1, byte *param_2, int *param_3)
{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 0;
  while( true ) {
    *param_3 = iVar4;
    cVar1 = (char)iVar3;
    if (param_2 <= param_1) break;
    if (-1 < (char)*param_1) goto LAB_0010112f;
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + ((*param_1 & 0x7f) << ((cVar1 * 8) & 0x1f));
    param_1 = param_1 + 1;
  }
  iVar2 = 0;
  if (param_1 != param_2) {
LAB_0010112f:
    *param_3 = ((*param_1 & 0x7f) << ((cVar1 * 8) & 0x1f)) + iVar4;
    iVar2 = iVar3 + 1;
  }
  return iVar2;
}
