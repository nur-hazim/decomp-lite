#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16]
FUN_00101159(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6)

{
  size_t sVar1;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  ulong __size;
  undefined1 auVar6 [16];
  
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    if (sVar1 != 0) {
      pvVar2 = malloc(sVar1 * 8);
      if (pvVar2 != (void *)0x0) {
        uVar5 = 1;
        do {
          __size = uVar5 + 1;
          pvVar3 = malloc(__size);
          if (pvVar3 == (void *)0x0) goto LAB_0010116d;
          lVar4 = __memcpy_chk(pvVar3,param_1,uVar5,__size,param_5,param_6,param_2);
          *(undefined1 *)(lVar4 + uVar5) = 0;
          *(long *)((long)pvVar2 + __size * 8 + -0x10) = lVar4;
          uVar5 = __size;
        } while (__size <= sVar1);
        goto LAB_001011d4;
      }
    }
  }
LAB_0010116d:
  pvVar2 = (void *)0x0;
  sVar1 = 0;
LAB_001011d4:
  auVar6._8_8_ = sVar1;
  auVar6._0_8_ = pvVar2;
  return auVar6;
}
