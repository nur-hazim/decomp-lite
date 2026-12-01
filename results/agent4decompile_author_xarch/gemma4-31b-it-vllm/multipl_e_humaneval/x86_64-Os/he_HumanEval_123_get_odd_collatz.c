#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(ulong param_1)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  
  lVar5 = 0;
  __ptr = malloc(0x80);
  lVar2 = 0x10;
  while (param_1 != 1) {
    if ((param_1 & 1) == 0) {
      param_1 = (long)param_1 / 2;
    }
    else {
      lVar4 = lVar2;
      if (lVar2 == lVar5) {
        lVar4 = lVar2 * 2;
        __ptr = realloc(__ptr,lVar2 << 4);
      }
      *(ulong *)((long)__ptr + lVar5 * 8) = param_1;
      lVar5 = lVar5 + 1;
      param_1 = param_1 * 3 + 1;
      lVar2 = lVar4;
    }
  }
  uVar1 = lVar5 + 1;
  if (lVar2 == lVar5) {
    __ptr = realloc(__ptr,uVar1 * 8);
  }
  *(undefined8 *)((long)__ptr + lVar5 * 8) = 1;
  uVar3 = 1;
  do {
    if (uVar1 <= uVar3) {
      auVar7._8_8_ = uVar1;
      auVar7._0_8_ = __ptr;
      return auVar7;
    }
    lVar5 = *(long *)((long)__ptr + uVar3 * 8);
    lVar2 = uVar3 - 1;
    do {
      lVar4 = *(long *)((long)__ptr + lVar2 * 8);
      if (lVar4 <= lVar5) break;
      *(long *)((long)__ptr + lVar2 * 8 + 8) = lVar4;
      bVar6 = lVar2 != 0;
      lVar2 = lVar2 + -1;
    } while (bVar6);
    *(long *)((long)__ptr + lVar2 * 8 + 8) = lVar5;
    uVar3 = uVar3 + 1;
  } while( true );
}
