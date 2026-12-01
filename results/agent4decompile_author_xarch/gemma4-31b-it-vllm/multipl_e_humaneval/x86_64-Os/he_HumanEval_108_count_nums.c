#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_108_count_nums(long param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  lVar4 = 0;
  lVar3 = 0;
  do {
    if (param_2 == lVar4) {
      return lVar3;
    }
    lVar6 = *(long *)(param_1 + lVar4 * 8);
    if (lVar6 < 1) {
      if (lVar6 != 0) {
LAB_00101126:
        uVar2 = -lVar6;
        lVar6 = 0;
        uVar5 = uVar2;
        do {
          lVar6 = lVar6 + uVar5 % 10;
          bVar1 = 9 < uVar5;
          uVar5 = uVar5 / 10;
        } while (bVar1);
        for (; 9 < uVar2; uVar2 = uVar2 / 10) {
        }
        if (lVar6 <= (long)(uVar2 * 2)) goto LAB_0010116f;
        do {
          lVar3 = lVar3 + 1;
LAB_0010116f:
          while( true ) {
            lVar4 = lVar4 + 1;
            if (param_2 == lVar4) {
              return lVar3;
            }
            lVar6 = *(long *)(param_1 + lVar4 * 8);
            if (0 < lVar6) break;
            if (lVar6 != 0) goto LAB_00101126;
          }
        } while( true );
      }
    }
    else {
      lVar3 = lVar3 + 1;
    }
    lVar4 = lVar4 + 1;
  } while( true );
}
