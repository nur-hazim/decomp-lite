#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef unsigned long ulong;
typedef unsigned int uint;

int luaG_getline(long param_1, int param_2, int param_3, int *param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  
  if ((param_1 == 0) || (param_2 == -1)) {
    return -1;
  }
  iVar2 = 0;
  if (param_4 != (int *)0x0) {
    iVar2 = *param_4;
  }
  iVar1 = *(int *)(param_1 + (long)iVar2 * 4);
  if (iVar1 < 0) {
    iVar2 = iVar2 + 1;
    param_3 = param_3 - iVar1;
  }
  do {
    uVar5 = (long)iVar2;
    do {
      uVar4 = uVar5;
      uVar5 = uVar4 & 0xffffffff;
      if (*(int *)(param_1 + uVar4 * 4) <= param_2) {
        while( true ) {
          iVar6 = param_3 + 1;
          iVar1 = (int)uVar5;
          uVar3 = iVar1 + 1;
          iVar2 = *(int *)(param_1 + (long)(int)uVar3 * 4);
          if (iVar2 < 0) {
            uVar3 = iVar1 + 2;
            iVar6 = iVar6 - iVar2;
          }
          if (param_2 < *(int *)(param_1 + (long)(int)uVar3 * 4)) break;
          uVar5 = (ulong)uVar3;
          param_3 = iVar6;
        }
        if (param_4 == (int *)0x0) {
          return param_3;
        }
        *param_4 = iVar1;
        return param_3;
      }
      param_3 = param_3 + -1;
      iVar1 = *(int *)(param_1 + (uVar4 - 1) * 4);
      uVar5 = uVar4 - 1;
    } while (-1 < iVar1);
    iVar2 = (int)uVar4 + -2;
    param_3 = param_3 + iVar1;
  } while( true );
}
