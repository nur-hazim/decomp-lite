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
  void *__ptr_00;
  long lVar6;
  undefined1 auVar7 [16];
  long local_50;
  
  if (param_1 == (char *)0x0) {
    local_50 = 0;
    __ptr_00 = (void *)0x0;
  }
  else if (*param_1 == '\0') {
    __ptr_00 = (void *)0x0;
    local_50 = 0;
  }
  else {
    sVar3 = strlen(param_1);
    __s = malloc(sVar3 + 1);
    if (__s == (char *)0x0) {
      local_50 = 0;
      __ptr_00 = (void *)0x0;
    }
    else {
      __strcpy_chk(__s,param_1,sVar3 + 1);
      __s_00 = (byte *)strtok(__s," ");
      local_50 = 0;
      __ptr_00 = (void *)0x0;
      if (__s_00 == (byte *)0x0) {
        __ptr_00 = (void *)0x0;
      }
      else {
        do {
          lVar6 = 0;
          bVar1 = *__s_00;
          pbVar5 = __s_00;
          while (bVar1 != 0) {
            pbVar5 = pbVar5 + 1;
            uVar2 = (uint)bVar1;
            if ((byte)(bVar1 + 0xbf) < 0x1a) {
              uVar2 = bVar1 + 0x20;
            }
            if ((0x14 < (byte)(uVar2 - 0x61)) ||
               ((0x104111UL >> ((ulong)(uVar2 - 0x61) & 0x3f) & 1) == 0)) {
              lVar6 = lVar6 + 1;
            }
            bVar1 = *pbVar5;
          }
          if (param_2 == lVar6) {
            sVar3 = strlen((char *)__s_00);
            __ptr = malloc(sVar3 + 1);
            if (__ptr != (void *)0x0) {
              __strcpy_chk(__ptr,__s_00,sVar3 + 1);
              sVar3 = (local_50 + 1) * 8;
              pvVar4 = realloc(__ptr_00,sVar3);
              if (pvVar4 == (void *)0x0) {
                free(__ptr);
              }
              else {
                *(void **)((long)pvVar4 + (sVar3 - 8)) = __ptr;
                __ptr_00 = pvVar4;
                local_50 = local_50 + 1;
              }
            }
          }
          __s_00 = (byte *)strtok((char *)0x0," ");
        } while (__s_00 != (byte *)0x0);
      }
      free(__s);
    }
  }
  auVar7._8_8_ = local_50;
  auVar7._0_8_ = __ptr_00;
  return auVar7;
}
