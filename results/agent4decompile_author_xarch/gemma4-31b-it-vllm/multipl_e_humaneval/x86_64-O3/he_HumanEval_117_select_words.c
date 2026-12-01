#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001011c0(char *param_1,long param_2)

{
  byte bVar1;
  size_t sVar2;
  char *__s;
  byte *__s_00;
  void *__ptr;
  void *pvVar3;
  byte *pbVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  void *__ptr_00;
  undefined1 auVar8 [16];
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    sVar2 = strlen(param_1);
    sVar2 = sVar2 + 1;
    __s = malloc(sVar2);
    if (__s != (char *)0x0) {
      lVar7 = 0;
      __ptr_00 = (void *)0x0;
      __memcpy_chk(__s,param_1,sVar2,sVar2);
      __s_00 = (byte *)strtok(__s," ");
      while (__s_00 != (byte *)0x0) {
        lVar6 = 0;
        bVar1 = *__s_00;
        pbVar4 = __s_00;
        while (bVar1 != 0) {
          while( true ) {
            pbVar4 = pbVar4 + 1;
            uVar5 = bVar1 - 0x41;
            if (0x19 < (byte)uVar5) {
              uVar5 = bVar1 - 0x61;
            }
            if ((0x14 < (byte)uVar5) || ((0xffffffffffefbeeeU >> ((ulong)uVar5 & 0x3f) & 1) != 0))
            break;
            bVar1 = *pbVar4;
            if (bVar1 == 0) goto LAB_001012a1;
          }
          lVar6 = lVar6 + 1;
          bVar1 = *pbVar4;
        }
LAB_001012a1:
        if (param_2 == lVar6) {
          sVar2 = strlen((char *)__s_00);
          sVar2 = sVar2 + 1;
          __ptr = malloc(sVar2);
          if (__ptr != (void *)0x0) {
            __memcpy_chk(__ptr,__s_00,sVar2,sVar2);
            sVar2 = (lVar7 + 1) * 8;
            pvVar3 = realloc(__ptr_00,sVar2);
            if (pvVar3 == (void *)0x0) {
              free(__ptr);
            }
            else {
              *(void **)((long)pvVar3 + (sVar2 - 8)) = __ptr;
              lVar7 = lVar7 + 1;
              __ptr_00 = pvVar3;
            }
          }
        }
        __s_00 = (byte *)strtok((char *)0x0," ");
      }
      free(__s);
      goto LAB_001011e5;
    }
  }
  __ptr_00 = (void *)0x0;
  lVar7 = 0;
LAB_001011e5:
  auVar8._8_8_ = lVar7;
  auVar8._0_8_ = __ptr_00;
  return auVar8;
}
