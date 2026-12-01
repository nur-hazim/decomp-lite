#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001011a0(char *param_1)

{
  long lVar1;
  char *pcVar2;
  char cVar3;
  size_t sVar4;
  void *__ptr;
  void *__ptr_00;
  void *pvVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  void *__ptr_01;
  undefined1 auVar9 [16];
  
  sVar4 = strlen(param_1);
  __ptr = malloc(sVar4 + 1);
  if (__ptr == (void *)0x0) {
    __ptr_01 = (void *)0x0;
    lVar8 = 0;
  }
  else {
    if (sVar4 == 0) {
      __ptr_01 = (void *)0x0;
      lVar8 = 0;
    }
    else {
      pcVar2 = param_1 + sVar4;
      __ptr_01 = (void *)0x0;
      lVar8 = 0;
      iVar6 = 0;
      lVar7 = 0;
      do {
        while (cVar3 = *param_1, cVar3 == ' ') {
LAB_00101273:
          param_1 = param_1 + 1;
          if (pcVar2 == param_1) goto LAB_001012ac;
        }
        *(char *)((long)__ptr + lVar7) = cVar3;
        lVar1 = lVar7 + 1;
        if (cVar3 == '(') {
          iVar6 = iVar6 + 1;
        }
        else {
          iVar6 = iVar6 - (uint)(cVar3 == ')');
        }
        if ((iVar6 == 0) && (lVar1 != 0)) {
          *(undefined1 *)((long)__ptr + lVar1) = 0;
          __ptr_00 = malloc(lVar7 + 2U);
          if (__ptr_00 != (void *)0x0) {
            __memcpy_chk(__ptr_00,__ptr,lVar7 + 2U);
            sVar4 = (lVar8 + 1) * 8;
            pvVar5 = realloc(__ptr_01,sVar4);
            if (pvVar5 != (void *)0x0) {
              iVar6 = 0;
              *(void **)((long)pvVar5 + (sVar4 - 8)) = __ptr_00;
              lVar7 = 0;
              lVar8 = lVar8 + 1;
              __ptr_01 = pvVar5;
              goto LAB_00101273;
            }
            free(__ptr_00);
          }
          lVar7 = 0;
          iVar6 = 0;
          goto LAB_00101273;
        }
        param_1 = param_1 + 1;
        lVar7 = lVar1;
      } while (pcVar2 != param_1);
    }
LAB_001012ac:
    free(__ptr);
  }
  auVar9._8_8_ = lVar8;
  auVar9._0_8_ = __ptr_01;
  return auVar9;
}
