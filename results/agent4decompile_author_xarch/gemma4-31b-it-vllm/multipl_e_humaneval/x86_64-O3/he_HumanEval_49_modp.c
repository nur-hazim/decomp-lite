#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_49_modp(ulong param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (((long)param_1 < 0) || ((long)param_2 < 2)) {
    return 0;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_2;
  uVar2 = SUB168((ZEXT816(0) << 0x40 | ZEXT816(2)) % auVar1,0);
  if (param_1 == 0) {
    return 1;
  }
  uVar5 = 1;
  do {
    uVar4 = uVar2;
    if ((param_1 & 1) == 0) {
      if (uVar2 != 0) goto LAB_0010114b;
    }
    else {
      uVar3 = uVar5 % param_2;
      if (uVar2 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0;
        do {
          if ((uVar4 & 1) != 0) {
            uVar5 = uVar5 + uVar3;
            if (param_2 <= uVar5) {
              uVar5 = uVar5 - param_2;
            }
          }
          uVar3 = uVar3 * 2;
          if (param_2 <= uVar3) {
            uVar3 = uVar3 - param_2;
          }
          uVar4 = uVar4 >> 1;
        } while (uVar4 != 0);
LAB_0010114b:
        uVar3 = uVar2 % param_2;
        uVar4 = 0;
        do {
          if ((uVar2 & 1) != 0) {
            uVar4 = uVar4 + uVar3;
            if (param_2 <= uVar4) {
              uVar4 = uVar4 - param_2;
            }
          }
          uVar3 = uVar3 * 2;
          if (param_2 <= uVar3) {
            uVar3 = uVar3 - param_2;
          }
          uVar2 = uVar2 >> 1;
        } while (uVar2 != 0);
      }
    }
    uVar2 = uVar4;
    param_1 = param_1 >> 1;
    if (param_1 == 0) {
      return uVar5;
    }
  } while( true );
}
