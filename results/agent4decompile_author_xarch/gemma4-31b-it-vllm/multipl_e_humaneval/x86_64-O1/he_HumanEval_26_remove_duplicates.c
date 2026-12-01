#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(long param_1,size_t param_2)

{
  char *__ptr;
  size_t sVar1;
  char *pcVar2;
  size_t sVar3;
  long lVar5;
  long lVar6;
  void *pvVar7;
  undefined1 auVar8 [16];
  size_t sVar4;
  
  pvVar7 = (void *)0x0;
  lVar6 = 0;
  if (param_2 != 0) {
    __ptr = calloc(param_2,1);
    if (__ptr == (char *)0x0) {
      lVar6 = 0;
      pvVar7 = (void *)0x0;
    }
    else {
      sVar3 = 0;
      while (sVar4 = sVar3, sVar3 = sVar4 + 1, param_2 != sVar3) {
        lVar6 = *(long *)(param_1 + -8 + sVar3 * 8);
        sVar1 = sVar3;
        do {
          if (lVar6 == *(long *)(param_1 + sVar1 * 8)) {
            __ptr[sVar4] = '\x01';
            __ptr[sVar1] = '\x01';
          }
          sVar1 = sVar1 + 1;
        } while (param_2 != sVar1);
      }
      lVar6 = 0;
      pcVar2 = __ptr;
      do {
        lVar6 = lVar6 + (ulong)(*pcVar2 == '\0');
        pcVar2 = pcVar2 + 1;
      } while (pcVar2 != __ptr + param_2);
      if (lVar6 != 0) {
        pvVar7 = malloc(lVar6 * 8);
        if (pvVar7 != (void *)0x0) {
          sVar3 = 0;
          lVar5 = 0;
          do {
            if (__ptr[sVar3] == '\0') {
              *(undefined8 *)((long)pvVar7 + lVar5 * 8) = *(undefined8 *)(param_1 + sVar3 * 8);
              lVar5 = lVar5 + 1;
            }
            sVar3 = sVar3 + 1;
          } while (param_2 != sVar3);
          free(__ptr);
          goto LAB_00101173;
        }
      }
      free(__ptr);
      pvVar7 = (void *)0x0;
      lVar6 = 0;
    }
  }
LAB_00101173:
  auVar8._8_8_ = lVar6;
  auVar8._0_8_ = pvVar7;
  return auVar8;
}
