#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_49_modp(ulong param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if ((long)param_2 < 1) {
    local_20 = 0;
  }
  else if (param_2 == 1) {
    local_20 = 0;
  }
  else if ((long)param_1 < 0) {
    local_20 = 0;
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_2;
    local_20 = SUB168((ZEXT816(0) << 0x40 | ZEXT816(1)) % auVar1,0);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = param_2;
    local_18 = SUB168((ZEXT816(0) << 0x40 | ZEXT816(2)) % auVar2,0);
    for (local_28 = param_1; local_28 != 0; local_28 = local_28 >> 1) {
      if ((local_28 & 1) != 0) {
        local_20 = FUN_001010f9(local_20,local_18,param_2);
      }
      local_18 = FUN_001010f9(local_18,local_18,param_2);
    }
  }
  return local_20;
}
