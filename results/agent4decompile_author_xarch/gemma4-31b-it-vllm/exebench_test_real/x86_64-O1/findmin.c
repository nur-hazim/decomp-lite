#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;

void findmin(int *param_1, undefined4 *param_2)
{
  int iVar1;
  long lVar2;
  int iVar3;
  
  iVar3 = *param_1;
  lVar2 = 4;
  do {
    iVar1 = *(int *)((long)param_1 + lVar2);
    if (iVar1 < iVar3) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      *(undefined4 *)((long)param_2 + lVar2) = 1;
      iVar3 = iVar1;
    }
    else if (iVar1 == iVar3) {
      *(undefined4 *)((long)param_2 + lVar2) = 1;
    }
    lVar2 = lVar2 + 4;
  } while (lVar2 != 0x10);
  return;
}
