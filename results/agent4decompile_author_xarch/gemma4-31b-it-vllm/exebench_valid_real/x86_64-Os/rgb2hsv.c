#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned long ulong;
typedef unsigned int uint;

void rgb2hsv(int param_1, int param_2, int param_3, int *param_4, int *param_5, int *param_6)
{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_3;
  if (param_3 <= param_1) {
    iVar1 = param_1;
  }
  iVar5 = iVar1;
  if (iVar1 <= param_2) {
    iVar5 = param_2;
  }
  if (iVar5 == 0) {
    *param_6 = 0;
    *param_4 = 0;
    *param_5 = 0;
    return;
  }
  iVar4 = param_3;
  if (param_1 <= param_3) {
    iVar4 = param_1;
  }
  if (param_2 < iVar4) {
    iVar4 = param_2;
  }
  uVar2 = 0;
  iVar3 = iVar5 - iVar4;
  if (iVar5 == iVar4) goto LAB_001011a9;
  if (param_2 < param_3) {
LAB_0010116a:
    if (iVar5 != param_1) goto LAB_00101180;
    iVar1 = ((param_2 - param_3) * 0x3c) / iVar3 + 0x168;
  }
  else {
    if (iVar5 == param_1) {
      uVar2 = (ulong)((param_2 - param_3) * 600) / (long)iVar3 & 0xffffffff;
      goto LAB_001011a9;
    }
    if (param_2 < param_3) goto LAB_0010116a;
LAB_00101180:
    if (param_2 < iVar1) {
      iVar1 = ((param_1 - param_2) * 0x3c) / iVar3 + 0xf0;
    }
    else {
      iVar1 = ((param_3 - param_1) * 0x3c) / (param_2 - iVar4) + 0x78;
    }
  }
  uVar2 = (ulong)(uint)(iVar1 * 10);
LAB_001011a9:
  while( true ) {
    iVar1 = (int)uVar2;
    *param_4 = iVar1;
    if (-1 < iVar1) break;
    uVar2 = (ulong)(iVar1 + 0xe10);
  }
  while (0xe0f < *param_4) {
    *param_4 = *param_4 + -0xe10;
  }
  *param_5 = (iVar3 * 0xff) / iVar5;
  *param_6 = iVar5;
  return;
}
