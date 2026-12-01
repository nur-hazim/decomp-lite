#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_94_skjkasdkd(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = 0;
  uVar2 = 0xffffffffffffffff;
  do {
    if (param_2 == lVar4) {
      lVar4 = 0;
      if (uVar2 != 0xffffffffffffffff) {
        for (; 0 < (long)uVar2; uVar2 = (long)uVar2 / 10) {
          lVar4 = lVar4 + (long)uVar2 % 10;
        }
      }
      return lVar4;
    }
    uVar1 = *(ulong *)(param_1 + lVar4 * 8);
    if (1 < (long)uVar1) {
      if (1 < uVar1 - 2) {
        if (((uVar1 & 1) == 0) || (lVar3 = 5, (long)uVar1 % 3 == 0)) goto LAB_0010117e;
        for (; lVar3 * lVar3 - uVar1 == 0 || lVar3 * lVar3 < (long)uVar1; lVar3 = lVar3 + 6) {
          if (((long)uVar1 % lVar3 == 0) || ((long)uVar1 % (lVar3 + 2) == 0)) goto LAB_0010117e;
        }
      }
      if ((uVar2 == 0xffffffffffffffff) || ((long)uVar2 < (long)uVar1)) {
        uVar2 = uVar1;
      }
    }
LAB_0010117e:
    lVar4 = lVar4 + 1;
  } while( true );
}
