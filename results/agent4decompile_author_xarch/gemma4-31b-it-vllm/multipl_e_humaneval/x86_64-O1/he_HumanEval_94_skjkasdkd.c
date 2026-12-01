#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_94_skjkasdkd(ulong *param_1,long param_2)

{
  ulong *puVar1;
  ulong uVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  if (param_2 == 0) {
    lVar4 = 0;
  }
  else {
    puVar1 = param_1 + param_2;
    uVar5 = 0xffffffffffffffff;
    do {
      uVar2 = *param_1;
      if (1 < (long)uVar2) {
        if (uVar2 - 2 < 2) {
LAB_00101120:
          if ((uVar5 == 0xffffffffffffffff) || ((long)uVar5 < (long)uVar2)) {
            uVar5 = uVar2;
          }
        }
        else if (((uVar2 & 1) != 0) && (uVar2 != ((long)uVar2 / 3) * 3)) {
          if ((long)uVar2 < 0x19) goto LAB_00101120;
          if ((uVar2 != ((long)uVar2 / 5) * 5) && ((long)uVar2 % 7 != 0)) {
            lVar4 = 5;
            do {
              lVar6 = lVar4 + 6;
              if (lVar6 * lVar6 - uVar2 != 0 && (long)uVar2 <= lVar6 * lVar6) goto LAB_00101120;
            } while (((long)uVar2 % lVar6 != 0) &&
                    (lVar7 = lVar4 + 8, lVar4 = lVar6, (long)uVar2 % lVar7 != 0));
          }
        }
      }
      param_1 = param_1 + 1;
    } while (puVar1 != param_1);
    if ((long)uVar5 < 1) {
      lVar4 = 0;
    }
    else {
      lVar4 = 0;
      do {
        lVar4 = lVar4 + (long)uVar5 % 10;
        bVar3 = 9 < (long)uVar5;
        uVar5 = (long)uVar5 / 10;
      } while (bVar3);
    }
  }
  return lVar4;
}
