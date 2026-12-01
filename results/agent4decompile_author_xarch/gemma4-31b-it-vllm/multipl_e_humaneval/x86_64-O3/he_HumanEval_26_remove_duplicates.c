#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101160(long param_1,size_t param_2)

{
  ulong uVar1;
  ulong uVar2;
  char *__ptr;
  ulong uVar3;
  char *pcVar4;
  long lVar5;
  size_t sVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  if ((param_2 != 0) && (__ptr = calloc(param_2,1), __ptr != (char *)0x0)) {
    uVar1 = 0;
    do {
      while (uVar2 = uVar1, uVar1 = uVar2 + 1, uVar1 < param_2) {
        lVar7 = *(long *)(param_1 + -8 + uVar1 * 8);
        uVar3 = uVar1;
        do {
          if (lVar7 == *(long *)(param_1 + uVar3 * 8)) {
            __ptr[uVar2] = '\x01';
            __ptr[uVar3] = '\x01';
          }
          uVar3 = uVar3 + 1;
        } while (param_2 != uVar3);
      }
    } while (param_2 != uVar1);
    lVar7 = 0;
    pcVar4 = __ptr;
    do {
      lVar7 = lVar7 + (ulong)(*pcVar4 == '\0');
      pcVar4 = pcVar4 + 1;
    } while (__ptr + param_2 != pcVar4);
    if ((lVar7 != 0) && (auVar8._0_8_ = malloc(lVar7 * 8), auVar8._0_8_ != (void *)0x0)) {
      sVar6 = 0;
      lVar5 = 0;
      do {
        if (__ptr[sVar6] == '\0') {
          *(undefined8 *)((long)auVar8._0_8_ + lVar5 * 8) = *(undefined8 *)(param_1 + sVar6 * 8);
          lVar5 = lVar5 + 1;
        }
        sVar6 = sVar6 + 1;
      } while (param_2 != sVar6);
      free(__ptr);
      auVar8._8_8_ = lVar7;
      return auVar8;
    }
    free(__ptr);
  }
  return ZEXT816(0);
}
