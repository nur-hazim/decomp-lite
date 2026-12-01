#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(char *param_1)

{
  size_t sVar1;
  void *pvVar2;
  size_t sVar3;
  size_t __size;
  void *pvVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  
  if (param_1 == (char *)0x0) {
    sVar1 = 0;
    pvVar4 = (void *)0x0;
  }
  else {
    sVar1 = strlen(param_1);
    pvVar4 = (void *)0x0;
    if (sVar1 != 0) {
      pvVar4 = malloc(sVar1 * 8);
      if (pvVar4 == (void *)0x0) {
        sVar1 = 0;
      }
      else {
        sVar3 = 1;
        do {
          __size = sVar3 + 1;
          pvVar2 = malloc(__size);
          if (pvVar2 == (void *)0x0) {
            sVar1 = 0;
            pvVar4 = (void *)0x0;
            break;
          }
          __memcpy_chk(pvVar2,param_1,sVar3,__size);
          *(undefined1 *)((long)pvVar2 + sVar3) = 0;
          *(void **)((long)pvVar4 + __size * 8 + -0x10) = pvVar2;
          bVar5 = sVar1 != sVar3;
          sVar3 = __size;
        } while (bVar5);
      }
    }
  }
  auVar6._8_8_ = sVar1;
  auVar6._0_8_ = pvVar4;
  return auVar6;
}
