#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101120(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  
  if (0 < param_1) {
    auVar6._0_8_ = malloc(param_1 * 8);
    if (auVar6._0_8_ != (void *)0x0) {
      uVar2 = 1;
      do {
        while (uVar3 = uVar2 + 1, (uVar2 & 1) == 0) {
          lVar4 = 1;
          uVar1 = 1;
          do {
            lVar4 = lVar4 * uVar1;
            bVar5 = uVar2 != uVar1;
            uVar1 = uVar1 + 1;
          } while (bVar5);
          *(long *)((long)auVar6._0_8_ + uVar3 * 8 + -0x10) = lVar4;
          uVar2 = uVar3;
          if (uVar3 == param_1 + 1U) goto LAB_001011a2;
        }
        *(long *)((long)auVar6._0_8_ + uVar3 * 8 + -0x10) = (long)(uVar2 * uVar3) >> 1;
        uVar2 = uVar3;
      } while (uVar3 != param_1 + 1U);
LAB_001011a2:
      auVar6._8_8_ = param_1;
      return auVar6;
    }
  }
  return ZEXT816(0);
}
