#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001010f9(long param_1)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  if (param_1 < 1) {
    uVar6 = 0;
  }
  else {
    uVar3 = 1;
    lVar5 = 0;
    uVar6 = 0;
LAB_0010112b:
    do {
      uVar2 = 0;
      uVar4 = uVar3;
      if (0 < (long)uVar3) {
LAB_00101156:
        do {
          uVar2 = (long)uVar3 % 10 + uVar2 * 10;
          bVar1 = 9 < (long)uVar3;
          uVar3 = (long)uVar3 / 10;
        } while (bVar1);
        uVar3 = uVar4;
        if (uVar2 == uVar4) {
          if ((uVar4 & 1) == 0) goto LAB_0010113e;
          lVar5 = lVar5 + 1;
        }
        do {
          uVar3 = uVar3 + 1;
          if (param_1 + 1U == uVar3) {
            auVar8._8_8_ = lVar5;
            auVar8._0_8_ = uVar6;
            return auVar8;
          }
          while( true ) {
            uVar2 = 0;
            uVar4 = uVar3;
            if (0 < (long)uVar3) goto LAB_00101156;
            if (uVar3 == 0) break;
            uVar3 = uVar3 + 1;
          }
LAB_0010113e:
          uVar6 = uVar6 + 1;
        } while( true );
      }
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        goto LAB_0010112b;
      }
      uVar6 = uVar6 + 1;
      uVar3 = 1;
    } while (param_1 + 1U != 1);
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar6;
  return auVar7;
}
