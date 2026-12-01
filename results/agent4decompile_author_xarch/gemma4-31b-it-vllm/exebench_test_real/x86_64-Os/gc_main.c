#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void gc_main(long param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int *piVar7;
  
  lVar3 = 0;
  do {
    lVar4 = 0;
    do {
      piVar7 = (int *)(param_2 + lVar4 * 4);
      lVar5 = 0;
      iVar6 = 0;
      do {
        lVar1 = lVar5 * 4;
        iVar2 = *piVar7;
        lVar5 = lVar5 + 1;
        piVar7 = piVar7 + 3;
        iVar6 = iVar6 + *(int *)(param_1 + lVar3 + lVar1) * iVar2;
      } while (lVar5 != 3);
      *(int *)(param_3 + lVar3 + lVar4 * 4) = iVar6;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 3);
    lVar3 = lVar3 + 0xc;
  } while (lVar3 != 0x24);
  return;
}
