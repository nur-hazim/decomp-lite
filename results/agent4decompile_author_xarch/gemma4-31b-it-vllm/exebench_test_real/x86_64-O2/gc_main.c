#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void gc_main(int *param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  int iVar8;
  
  iVar8 = 0;
  do {
    lVar7 = 0;
    piVar6 = (int *)(param_2 + 0x24);
    do {
      piVar3 = piVar6 + -9;
      iVar5 = 0;
      piVar4 = param_1;
      do {
        iVar1 = *piVar4;
        iVar2 = *piVar3;
        piVar3 = piVar3 + 3;
        piVar4 = piVar4 + 1;
        iVar5 = iVar5 + iVar1 * iVar2;
      } while (piVar6 != piVar3);
      *(int *)(param_3 + lVar7 * 4) = iVar5;
      lVar7 = lVar7 + 1;
      piVar6 = piVar6 + 1;
    } while (lVar7 != 3);
    iVar8 = iVar8 + 3;
    param_3 = param_3 + 0xc;
    param_1 = param_1 + 3;
  } while (iVar8 != 9);
  return;
}
