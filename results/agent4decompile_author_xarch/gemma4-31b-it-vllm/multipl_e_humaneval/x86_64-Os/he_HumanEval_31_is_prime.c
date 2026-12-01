#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_31_is_prime(ulong param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  
  iVar7 = (int)(param_1 >> 0x20);
  uVar5 = 0;
  if (((1 < (long)param_1) && (uVar5 = 1, 3 < (long)param_1)) && (uVar5 = 0, (param_1 & 1) != 0)) {
    auVar1._8_8_ = (long)iVar7 >> 0x1f;
    auVar1._0_8_ = param_1;
    uVar5 = 0;
    lVar6 = 5;
    if (SUB168(auVar1 % SEXT816(3),0) != 0) {
      while( true ) {
        lVar4 = lVar6 * lVar6;
        if (lVar4 - param_1 != 0 && (long)param_1 <= lVar4) {
          return CONCAT71((int7)((ulong)lVar4 >> 8),1);
        }
        auVar2._8_8_ = (long)iVar7 >> 0x1f;
        auVar2._0_8_ = param_1;
        if ((SUB168(auVar2 % SEXT816(lVar6),0) == 0) ||
           (auVar3._8_8_ = (long)iVar7 >> 0x1f, auVar3._0_8_ = param_1,
           SUB168(auVar3 % SEXT816(lVar6 + 2),0) == 0)) break;
        lVar6 = lVar6 + 6;
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}
