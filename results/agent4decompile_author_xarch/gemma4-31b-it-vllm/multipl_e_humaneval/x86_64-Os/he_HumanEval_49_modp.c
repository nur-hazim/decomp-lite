#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_49_modp(ulong param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((-1 < (long)param_1) && (1 < (long)param_2)) {
    uVar3 = 1;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_2;
    uVar2 = SUB168((ZEXT816(0) << 0x40 | ZEXT816(2)) % auVar1,0);
    while (param_1 != 0) {
      if ((param_1 & 1) != 0) {
        uVar3 = FUN_001010f9(uVar3,uVar2,param_2);
      }
      param_1 = param_1 >> 1;
      uVar2 = FUN_001010f9(uVar2,uVar2,param_2);
    }
    return uVar3;
  }
  return 0;
}
