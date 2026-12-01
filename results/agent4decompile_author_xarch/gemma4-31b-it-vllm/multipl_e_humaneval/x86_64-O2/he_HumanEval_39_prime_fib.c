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
    return 1;
  }
  lVar6 = 0;
  uVar1 = 0;
  uVar2 = 1;
  do {
    uVar3 = uVar2 + uVar1;
    if (1 < (long)uVar3) {
      if (uVar3 - 2 < 2) {
LAB_0010117a:
        lVar6 = lVar6 + 1;
      }
      else if (((uVar3 & 1) != 0) &&
              (0x5555555555555554 < uVar3 * -0x5555555555555555 + 0x2aaaaaaaaaaaaaaa)) {
        if ((long)uVar3 < 0x19) goto LAB_0010117a;
        if ((0x3333333333333332 < uVar3 * -0x3333333333333333 + 0x1999999999999999) &&
           (0x2492492492492492 < uVar3 * 0x6db6db6db6db6db7 + 0x1249249249249249)) {
          lVar4 = 5;
          do {
            lVar5 = lVar4 + 6;
            if (lVar5 * lVar5 - uVar3 != 0 && (long)uVar3 <= lVar5 * lVar5) goto LAB_0010117a;
          } while (((long)uVar3 % lVar5 != 0) &&
                  (lVar7 = lVar4 + 8, lVar4 = lVar5, (long)uVar3 % lVar7 != 0));
        }
      }
    }
    uVar1 = uVar2;
    uVar2 = uVar3;
    if (param_1 <= lVar6) {
      return uVar3;
    }
  } while( true );
}
