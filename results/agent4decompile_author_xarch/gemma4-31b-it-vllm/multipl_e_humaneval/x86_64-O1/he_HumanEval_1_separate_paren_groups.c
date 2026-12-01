#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101199(char *param_1)

{
  char cVar1;
  size_t sVar2;
  void *__ptr;
  void *__ptr_00;
  void *pvVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  long local_48;
  void *local_40;
  
  sVar2 = strlen(param_1);
  __ptr = malloc(sVar2 + 1);
  if (__ptr == (void *)0x0) {
    local_48 = 0;
    local_40 = (void *)0x0;
  }
  else {
    if (sVar2 == 0) {
      local_40 = (void *)0x0;
      local_48 = 0;
    }
    else {
      pcVar5 = param_1 + sVar2;
      local_48 = 0;
      local_40 = (void *)0x0;
      iVar4 = 0;
      lVar6 = 0;
      do {
        cVar1 = *param_1;
        lVar7 = lVar6;
        if (cVar1 != ' ') {
          lVar7 = lVar6 + 1;
          *(char *)((long)__ptr + lVar6) = cVar1;
          if (cVar1 == '(') {
            iVar4 = iVar4 + 1;
          }
          else {
            iVar4 = iVar4 - (uint)(cVar1 == ')');
          }
          if ((iVar4 == 0) && (lVar7 != 0)) {
            *(undefined1 *)((long)__ptr + lVar7) = 0;
            sVar2 = lVar6 + 2;
            __ptr_00 = malloc(sVar2);
            if (__ptr_00 == (void *)0x0) {
              lVar7 = 0;
              iVar4 = 0;
            }
            else {
              __memcpy_chk(__ptr_00,__ptr,sVar2,sVar2);
              sVar2 = (local_48 + 1) * 8;
              pvVar3 = realloc(local_40,sVar2);
              if (pvVar3 == (void *)0x0) {
                free(__ptr_00);
                lVar7 = 0;
                iVar4 = 0;
              }
              else {
                *(void **)((long)pvVar3 + (sVar2 - 8)) = __ptr_00;
                lVar7 = 0;
                iVar4 = 0;
                local_48 = local_48 + 1;
                local_40 = pvVar3;
              }
            }
          }
        }
        param_1 = param_1 + 1;
        lVar6 = lVar7;
      } while (param_1 != pcVar5);
    }
    free(__ptr);
  }
  auVar8._8_8_ = local_48;
  auVar8._0_8_ = local_40;
  return auVar8;
}
