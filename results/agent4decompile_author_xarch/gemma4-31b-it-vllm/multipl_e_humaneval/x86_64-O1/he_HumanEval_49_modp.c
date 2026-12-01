#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_49_modp(ulong param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (-1 < (long)param_1) {
    uVar3 = 0;
    if (1 < (long)param_2) {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = param_2;
      uVar3 = SUB168((ZEXT816(0) << 0x40 | ZEXT816(1)) % auVar1,0);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = param_2;
      uVar4 = SUB168((ZEXT816(0) << 0x40 | ZEXT816(2)) % auVar2,0);
      for (; param_1 != 0; param_1 = param_1 >> 1) {
        if ((param_1 & 1) != 0) {
          uVar3 = FUN_001010f9(uVar3,uVar4,param_2);
        }
        uVar4 = FUN_001010f9(uVar4,uVar4,param_2);
      }
    }
    return uVar3;
  }
  return 0;
}
