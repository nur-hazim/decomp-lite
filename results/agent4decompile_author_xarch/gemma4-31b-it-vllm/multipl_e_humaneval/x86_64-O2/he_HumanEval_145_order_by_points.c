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
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  
  if (param_2 != 0) {
    __base = malloc(param_2 * 0x20);
    if (__base != (ulong *)0x0) {
      uVar10 = 0;
      puVar4 = __base;
      do {
        uVar1 = *(ulong *)(param_1 + uVar10 * 8);
        if ((long)uVar1 < 0) {
          uVar9 = -uVar1;
          uVar5 = uVar9;
          uVar7 = uVar9;
          if (8 < uVar9 && uVar1 != 0xfffffffffffffff7) {
            do {
              uVar7 = uVar5 / 10;
              bVar2 = 99 < uVar5;
              uVar5 = uVar7;
            } while (bVar2);
            uVar5 = 0;
            do {
              uVar5 = uVar5 + uVar9 % 10;
              bVar2 = 9 < uVar9;
              uVar9 = uVar9 / 10;
            } while (bVar2);
          }
          uVar3 = 0xffffffff;
          uVar5 = uVar5 + uVar7 * -2;
        }
        else {
          uVar5 = uVar1;
          uVar7 = uVar1;
          if (uVar1 < 10) {
            uVar5 = 0;
            if (uVar1 != 0) goto LAB_00101248;
          }
          else {
            do {
              bVar2 = 99 < uVar5;
              uVar5 = uVar5 / 10;
            } while (bVar2);
            uVar5 = 0;
LAB_00101248:
            do {
              uVar5 = uVar5 + uVar7 % 10;
              bVar2 = 9 < uVar7;
              uVar7 = uVar7 / 10;
            } while (bVar2);
          }
          uVar3 = 1;
        }
        puVar4[3] = uVar10;
        uVar10 = uVar10 + 1;
        *(undefined4 *)(puVar4 + 2) = uVar3;
        *puVar4 = uVar1;
        puVar4[1] = uVar5;
        puVar4 = puVar4 + 4;
      } while (param_2 != uVar10);
      qsort(__base,param_2,0x20,FUN_00101160);
      puVar4 = malloc(param_2 * 8);
      if (puVar4 != (ulong *)0x0) {
        puVar6 = puVar4;
        puVar8 = __base;
        do {
          uVar10 = *puVar8;
          puVar8 = puVar8 + 4;
          *puVar6 = uVar10;
          puVar6 = puVar6 + 1;
        } while (__base + param_2 * 4 != puVar8);
        free(__base);
        goto LAB_001011bc;
      }
      free(__base);
    }
  }
  puVar4 = (ulong *)0x0;
  param_2 = 0;
LAB_001011bc:
  auVar11._8_8_ = param_2;
  auVar11._0_8_ = puVar4;
  return auVar11;
}
