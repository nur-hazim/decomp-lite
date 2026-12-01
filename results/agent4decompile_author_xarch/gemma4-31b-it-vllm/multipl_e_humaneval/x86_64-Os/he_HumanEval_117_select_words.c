#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001011b9(char *param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  size_t sVar3;
  char *__s;
  byte *__s_00;
  void *__ptr;
  void *pvVar4;
  byte *pbVar5;
  long lVar6;
  long lVar7;
  void *__ptr_00;
  undefined1 auVar8 [16];
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    sVar3 = strlen(param_1);
    __s = malloc(sVar3 + 1);
    if (__s != (char *)0x0) {
      lVar7 = 0;
      __strcpy_chk(__s,param_1,sVar3 + 1);
      __ptr_00 = (void *)0x0;
      __s_00 = (byte *)strtok(__s," ");
      while (__s_00 != (byte *)0x0) {
        lVar6 = 0;
        pbVar5 = __s_00;
        while( true ) {
          bVar1 = *pbVar5;
          uVar2 = (uint)bVar1;
          if (bVar1 == 0) break;
          if ((byte)(bVar1 + 0xbf) < 0x1a) {
            uVar2 = uVar2 + 0x20;
          }
          if ((0x14 < (byte)(uVar2 - 0x61)) ||
             ((0xffffffffffefbeeeU >> ((ulong)(uVar2 - 0x61) & 0x3f) & 1) != 0)) {
            lVar6 = lVar6 + 1;
          }
          pbVar5 = pbVar5 + 1;
        }
        if (lVar6 == param_2) {
          sVar3 = strlen((char *)__s_00);
          __ptr = malloc(sVar3 + 1);
          if (__ptr != (void *)0x0) {
            __strcpy_chk(__ptr,__s_00,sVar3 + 1);
            sVar3 = (lVar7 + 1) * 8;
            pvVar4 = realloc(__ptr_00,sVar3);
            if (pvVar4 == (void *)0x0) {
              free(__ptr);
            }
            else {
              *(void **)((long)pvVar4 + (sVar3 - 8)) = __ptr;
              lVar7 = lVar7 + 1;
              __ptr_00 = pvVar4;
            }
          }
        }
        __s_00 = (byte *)strtok((char *)0x0," ");
      }
      free(__s);
      goto LAB_001012f5;
    }
  }
  __ptr_00 = (void *)0x0;
  lVar7 = 0;
LAB_001012f5:
  auVar8._8_8_ = lVar7;
  auVar8._0_8_ = __ptr_00;
  return auVar8;
}
