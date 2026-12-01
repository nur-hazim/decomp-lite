#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef unsigned long ulong;
typedef unsigned int uint;

int luaG_getline(int *param_1, int param_2, int param_3, int *param_4)
{
  int iVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  
  if ((param_1 == (int *)0x0) || (param_2 == -1)) {
    return -1;
  }
  if (param_4 == (int *)0x0) {
    uVar3 = 0;
    piVar4 = param_1;
  }
  else {
    uVar3 = (ulong)*param_4;
    piVar4 = param_1 + uVar3;
  }
  if (*piVar4 < 0) {
    uVar3 = (ulong)((int)uVar3 + 1);
    param_3 = param_3 - *piVar4;
  }
  do {
    uVar3 = (ulong)(int)uVar3;
    do {
      uVar6 = uVar3;
      uVar3 = uVar6 & 0xffffffff;
      if (param_1[uVar6] <= param_2) {
        do {
          iVar2 = param_3;
          iVar1 = (int)uVar3;
          uVar7 = iVar1 + 1;
          param_3 = iVar2 + 1;
          iVar5 = param_1[(int)uVar7];
          if (iVar5 < 0) {
            param_3 = param_3 - iVar5;
            iVar5 = param_1[(long)(int)uVar7 + 1];
            uVar7 = iVar1 + 2;
          }
          uVar3 = (ulong)uVar7;
        } while (iVar5 <= param_2);
        if (param_4 == (int *)0x0) {
          return iVar2;
        }
        *param_4 = iVar1;
        return iVar2;
      }
      param_3 = param_3 + -1;
      uVar3 = uVar6 - 1;
    } while (-1 < param_1[uVar6 - 1]);
    uVar3 = (ulong)((int)uVar6 - 2);
    param_3 = param_3 + param_1[uVar6 - 1];
  } while( true );
}
