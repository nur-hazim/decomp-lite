#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001011a0(long param_1,size_t param_2)

{
  ulong uVar1;
  bool bVar2;
  undefined4 uVar3;
  ulong *__base;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  
  if (param_2 != 0) {
    __base = malloc(param_2 * 0x20);
    if (__base != (ulong *)0x0) {
      uVar11 = 0;
      puVar4 = __base;
      do {
        uVar1 = *(ulong *)(param_1 + uVar11 * 8);
        if ((long)uVar1 < 0) {
          uVar10 = -uVar1;
          uVar8 = uVar10;
          if (uVar10 < 9 || uVar1 == 0xfffffffffffffff7) {
            uVar3 = 0xffffffff;
            uVar8 = uVar1;
          }
          else {
            do {
              uVar6 = uVar8 / 10;
              bVar2 = 99 < uVar8;
              uVar8 = uVar6;
            } while (bVar2);
            lVar9 = 0;
            do {
              lVar9 = lVar9 + uVar10 % 10;
              bVar2 = 9 < uVar10;
              uVar10 = uVar10 / 10;
            } while (bVar2);
            uVar3 = 0xffffffff;
            uVar8 = lVar9 + uVar6 * -2;
          }
        }
        else {
          uVar8 = uVar1;
          uVar10 = uVar1;
          if (uVar1 < 10) {
            uVar8 = 0;
            if (uVar1 != 0) goto LAB_00101250;
          }
          else {
            do {
              bVar2 = 99 < uVar8;
              uVar8 = uVar8 / 10;
            } while (bVar2);
            uVar8 = 0;
LAB_00101250:
            do {
              uVar8 = uVar8 + uVar10 % 10;
              bVar2 = 9 < uVar10;
              uVar10 = uVar10 / 10;
            } while (bVar2);
          }
          uVar3 = 1;
        }
        puVar4[3] = uVar11;
        uVar11 = uVar11 + 1;
        *(undefined4 *)(puVar4 + 2) = uVar3;
        *puVar4 = uVar1;
        puVar4[1] = uVar8;
        puVar4 = puVar4 + 4;
      } while (uVar11 != param_2);
      qsort(__base,uVar11,0x20,FUN_00101160);
      puVar4 = malloc(uVar11 * 8);
      if (puVar4 != (ulong *)0x0) {
        puVar5 = puVar4;
        puVar7 = __base;
        do {
          uVar11 = *puVar7;
          puVar7 = puVar7 + 4;
          *puVar5 = uVar11;
          puVar5 = puVar5 + 1;
        } while (__base + param_2 * 4 != puVar7);
        free(__base);
        goto LAB_001011bc;
      }
      free(__base);
    }
  }
  puVar4 = (ulong *)0x0;
  param_2 = 0;
LAB_001011bc:
  auVar12._8_8_ = param_2;
  auVar12._0_8_ = puVar4;
  return auVar12;
}
