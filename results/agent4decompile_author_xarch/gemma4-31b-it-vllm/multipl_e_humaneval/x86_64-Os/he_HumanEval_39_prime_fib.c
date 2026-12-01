#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_39_prime_fib(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  lVar5 = 0;
  uVar2 = 0;
  uVar1 = 1;
LAB_00101110:
  do {
    uVar4 = uVar1;
    if (param_1 <= lVar5) {
      return uVar4;
    }
    uVar1 = uVar2 + uVar4;
    uVar2 = uVar4;
  } while ((long)uVar1 < 2);
  if (1 < uVar1 - 2) goto code_r0x00101129;
  goto LAB_00101170;
code_r0x00101129:
  if (((uVar1 & 1) != 0) && (lVar3 = 5, (long)uVar1 % 3 != 0)) {
    for (; lVar3 * lVar3 - uVar1 == 0 || lVar3 * lVar3 < (long)uVar1; lVar3 = lVar3 + 6) {
      if (((long)uVar1 % lVar3 == 0) || ((long)uVar1 % (lVar3 + 2) == 0)) goto LAB_00101110;
    }
LAB_00101170:
    lVar5 = lVar5 + 1;
  }
  goto LAB_00101110;
}
