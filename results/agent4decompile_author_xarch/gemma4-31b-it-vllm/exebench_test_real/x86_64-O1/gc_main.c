#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void gc_main(int *param_1,long param_2,long param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  
  iVar2 = 0;
  do {
    piVar5 = (int *)(param_2 + 0x24);
    lVar6 = 0;
    do {
      piVar1 = piVar5 + -9;
      iVar4 = 0;
      piVar3 = param_1;
      do {
        iVar4 = iVar4 + *piVar3 * *piVar1;
        piVar3 = piVar3 + 1;
        piVar1 = piVar1 + 3;
      } while (piVar1 != piVar5);
      *(int *)(param_3 + lVar6 * 4) = iVar4;
      lVar6 = lVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (lVar6 != 3);
    iVar2 = iVar2 + 3;
    param_3 = param_3 + 0xc;
    param_1 = param_1 + 3;
  } while (iVar2 != 9);
  return;
}
