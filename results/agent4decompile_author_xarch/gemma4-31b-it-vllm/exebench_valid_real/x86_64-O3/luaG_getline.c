#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint32_t uint;

int luaG_getline(int *param_1, int param_2, int param_3, int *param_4)
{
  int iVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  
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
    uVar3 = (long)(int)uVar3;
    do {
      uVar6 = uVar3;
      uVar3 = uVar6 & 0xffffffff;
      if (param_1[uVar6] <= param_2) {
        while( true ) {
          iVar2 = (int)uVar3;
          uVar5 = iVar2 + 1;
          iVar7 = param_3 + 1;
          iVar1 = param_1[(int)uVar5];
          if (iVar1 < 0) {
            iVar7 = iVar7 - iVar1;
            iVar1 = param_1[(long)(int)uVar5 + 1];
            uVar5 = iVar2 + 2;
          }
          if (param_2 < iVar1) break;
          uVar3 = (ulong)uVar5;
          param_3 = iVar7;
        }
        if (param_4 == (int *)0x0) {
          return param_3;
        }
        *param_4 = iVar2;
        return param_3;
      }
      param_3 = param_3 + -1;
      uVar3 = uVar6 - 1;
    } while (-1 < param_1[uVar6 - 1]);
    uVar3 = (ulong)((int)uVar6 - 2);
    param_3 = param_3 + param_1[uVar6 - 1];
  } while( true );
}
