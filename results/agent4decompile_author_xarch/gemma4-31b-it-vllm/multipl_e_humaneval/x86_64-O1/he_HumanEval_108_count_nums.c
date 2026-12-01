#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_108_count_nums(long *param_1,long param_2)

{
  long *plVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  if (param_2 == 0) {
    lVar6 = 0;
  }
  else {
    plVar1 = param_1 + param_2;
    lVar6 = 0;
    do {
      lVar4 = *param_1;
      if (lVar4 < 1) {
        if (lVar4 < 0) {
          do {
            uVar5 = -lVar4;
            lVar7 = 0;
            uVar3 = uVar5;
            do {
              lVar7 = lVar7 + uVar3 % 10;
              bVar2 = 9 < uVar3;
              uVar3 = uVar3 / 10;
            } while (bVar2);
            uVar3 = uVar5;
            if (8 < uVar5 && lVar4 != -9) {
              do {
                uVar5 = uVar3 / 10;
                bVar2 = 99 < uVar3;
                uVar3 = uVar5;
              } while (bVar2);
            }
            lVar6 = lVar6 + (ulong)((long)(uVar5 * 2) < lVar7);
            do {
              while( true ) {
                param_1 = param_1 + 1;
                if (param_1 == plVar1) {
                  return lVar6;
                }
                lVar4 = *param_1;
                if (lVar4 < 1) break;
                lVar6 = lVar6 + 1;
              }
            } while (-1 < lVar4);
          } while( true );
        }
      }
      else {
        lVar6 = lVar6 + 1;
      }
      param_1 = param_1 + 1;
    } while (param_1 != plVar1);
  }
  return lVar6;
}
