#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101199(char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  void *__ptr;
  void *__ptr_00;
  void *pvVar5;
  long lVar6;
  long lVar7;
  void *__ptr_01;
  long lVar8;
  undefined1 auVar9 [16];
  
  lVar8 = 0;
  sVar4 = strlen(param_1);
  __ptr = malloc(sVar4 + 1);
  __ptr_01 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    pcVar1 = param_1 + sVar4;
    __ptr_01 = (void *)0x0;
    iVar3 = 0;
    lVar6 = 0;
    for (; param_1 != pcVar1; param_1 = param_1 + 1) {
      cVar2 = *param_1;
      lVar7 = lVar6;
      if (cVar2 != ' ') {
        *(char *)((long)__ptr + lVar6) = cVar2;
        lVar7 = lVar6 + 1;
        if (cVar2 == '(') {
          iVar3 = iVar3 + 1;
        }
        else if (cVar2 == ')') {
          iVar3 = iVar3 + -1;
        }
        if ((iVar3 == 0) && (lVar7 != 0)) {
          *(undefined1 *)((long)__ptr + lVar7) = 0;
          sVar4 = lVar6 + 2;
          __ptr_00 = malloc(sVar4);
          if (__ptr_00 != (void *)0x0) {
            __memcpy_chk(__ptr_00,__ptr,sVar4,sVar4);
            sVar4 = (lVar8 + 1) * 8;
            pvVar5 = realloc(__ptr_01,sVar4);
            if (pvVar5 == (void *)0x0) {
              free(__ptr_00);
            }
            else {
              *(void **)((long)pvVar5 + (sVar4 - 8)) = __ptr_00;
              lVar8 = lVar8 + 1;
              __ptr_01 = pvVar5;
            }
          }
          lVar7 = 0;
          iVar3 = 0;
        }
      }
      lVar6 = lVar7;
    }
    free(__ptr);
  }
  auVar9._8_8_ = lVar8;
  auVar9._0_8_ = __ptr_01;
  return auVar9;
}
