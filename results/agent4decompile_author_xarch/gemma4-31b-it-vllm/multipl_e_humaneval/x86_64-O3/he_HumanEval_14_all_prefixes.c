#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101160(char *param_1)

{
  size_t sVar1;
  void *pvVar2;
  long lVar3;
  void *pvVar4;
  size_t sVar5;
  size_t __size;
  bool bVar6;
  undefined1 auVar7 [16];
  
  if (((param_1 == (char *)0x0) || (sVar1 = strlen(param_1), sVar1 == 0)) ||
     (pvVar2 = malloc(sVar1 * 8), pvVar2 == (void *)0x0)) {
LAB_0010118a:
    pvVar2 = (void *)0x0;
    sVar1 = 0;
  }
  else {
    sVar5 = 1;
    do {
      __size = sVar5 + 1;
      pvVar4 = malloc(__size);
      if (pvVar4 == (void *)0x0) goto LAB_0010118a;
      lVar3 = __memcpy_chk(pvVar4,param_1,sVar5,__size);
      *(undefined1 *)(lVar3 + sVar5) = 0;
      *(long *)((long)pvVar2 + __size * 8 + -0x10) = lVar3;
      bVar6 = sVar1 != sVar5;
      sVar5 = __size;
    } while (bVar6);
  }
  auVar7._8_8_ = sVar1;
  auVar7._0_8_ = pvVar2;
  return auVar7;
}
