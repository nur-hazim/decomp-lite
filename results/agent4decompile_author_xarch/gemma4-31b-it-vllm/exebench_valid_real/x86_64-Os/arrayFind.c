#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

uint64_t arrayFind(int param_1, int *param_2, int param_3)
{
  int iVar1;
  int *piVar3;
  int iVar4;
  long lVar2;
  
  lVar2 = 0;
  do {
    iVar1 = (int)lVar2;
    if (param_3 <= iVar1) {
      return 0xffffffff;
    }
    piVar3 = param_2 + lVar2;
    lVar2 = lVar2 + 1;
  } while (*piVar3 != param_1);
  piVar3 = param_2 + iVar1;
  for (iVar4 = 0; iVar1 != iVar4; iVar4 = iVar4 + 1) {
    *piVar3 = piVar3[-1];
    piVar3 = piVar3 + -1;
  }
  *param_2 = param_1;
  return 0;
}
