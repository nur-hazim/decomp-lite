#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_39_prime_fib(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if (param_1 < 1) {
    uVar3 = 1;
  }
  else {
    lVar6 = 0;
    uVar1 = 0;
    uVar2 = 1;
    do {
      uVar3 = uVar2 + uVar1;
      if (1 < (long)uVar3) {
        if (uVar3 - 2 < 2) {
LAB_00101124:
          lVar6 = lVar6 + 1;
        }
        else if (((uVar3 & 1) != 0) && (uVar3 != ((long)uVar3 / 3) * 3)) {
          if ((long)uVar3 < 0x19) goto LAB_00101124;
          if ((uVar3 != ((long)uVar3 / 5) * 5) && ((long)uVar3 % 7 != 0)) {
            lVar4 = 5;
            do {
              lVar5 = lVar4 + 6;
              if (lVar5 * lVar5 - uVar3 != 0 && (long)uVar3 <= lVar5 * lVar5) goto LAB_00101124;
            } while (((long)uVar3 % lVar5 != 0) &&
                    (lVar7 = lVar4 + 8, lVar4 = lVar5, (long)uVar3 % lVar7 != 0));
          }
        }
      }
      uVar1 = uVar2;
      uVar2 = uVar3;
    } while (lVar6 < param_1);
  }
  return uVar3;
}
