#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_94_skjkasdkd(ulong *param_1,long param_2)

{
  ulong *puVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  if (param_2 == 0) {
    return 0;
  }
  puVar1 = param_1 + param_2;
  uVar4 = 0xffffffffffffffff;
  do {
    while (uVar5 = *param_1, (long)uVar5 < 2) {
LAB_00101160:
      param_1 = param_1 + 1;
      uVar5 = uVar4;
      if (puVar1 == param_1) goto LAB_00101198;
    }
    if (1 < uVar5 - 2) {
      if (((uVar5 & 1) != 0) &&
         (0x5555555555555554 < uVar5 * -0x5555555555555555 + 0x2aaaaaaaaaaaaaaa)) {
        if ((long)uVar5 < 0x19) goto LAB_0010117c;
        if ((0x3333333333333332 < uVar5 * -0x3333333333333333 + 0x1999999999999999) &&
           (0x2492492492492492 < uVar5 * 0x6db6db6db6db6db7 + 0x1249249249249249)) {
          lVar3 = 5;
          do {
            lVar6 = lVar3 + 6;
            if (lVar6 * lVar6 - uVar5 != 0 && (long)uVar5 <= lVar6 * lVar6) goto LAB_0010117c;
          } while (((long)uVar5 % lVar6 != 0) &&
                  (lVar7 = lVar3 + 8, lVar3 = lVar6, (long)uVar5 % lVar7 != 0));
        }
      }
      goto LAB_00101160;
    }
LAB_0010117c:
    if ((uVar4 != 0xffffffffffffffff) && ((long)uVar5 <= (long)uVar4)) goto LAB_00101160;
    param_1 = param_1 + 1;
    uVar4 = uVar5;
  } while (puVar1 != param_1);
LAB_00101198:
  lVar3 = 0;
  if (0 < (long)uVar5) {
    do {
      lVar3 = lVar3 + uVar5 % 10;
      bVar2 = 9 < (long)uVar5;
      uVar5 = uVar5 / 10;
    } while (bVar2);
  }
  return lVar3;
}
