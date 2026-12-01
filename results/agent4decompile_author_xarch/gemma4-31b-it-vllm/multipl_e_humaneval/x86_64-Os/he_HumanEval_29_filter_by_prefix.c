#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(undefined8 *param_1,long param_2,char *param_3)

{
  undefined8 *puVar1;
  char *__s1;
  int iVar2;
  size_t __n;
  void *pvVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  if (param_3 != (char *)0x0) {
    __n = strlen(param_3);
    lVar4 = 0;
    for (lVar5 = 0; lVar5 != param_2; lVar5 = lVar5 + 1) {
      if ((char *)param_1[lVar5] != (char *)0x0) {
        iVar2 = strncmp((char *)param_1[lVar5],param_3,__n);
        lVar4 = lVar4 + (ulong)(iVar2 == 0);
      }
    }
    pvVar3 = (void *)0x0;
    if (lVar4 == 0) goto LAB_00101216;
    pvVar3 = malloc(lVar4 * 8);
    if (pvVar3 != (void *)0x0) {
      puVar1 = param_1 + lVar5;
      lVar5 = 0;
      for (; param_1 != puVar1; param_1 = param_1 + 1) {
        __s1 = (char *)*param_1;
        if (__s1 != (char *)0x0) {
          iVar2 = strncmp(__s1,param_3,__n);
          if (iVar2 == 0) {
            *(char **)((long)pvVar3 + lVar5 * 8) = __s1;
            lVar5 = lVar5 + 1;
          }
        }
      }
      goto LAB_00101216;
    }
  }
  pvVar3 = (void *)0x0;
  lVar4 = 0;
LAB_00101216:
  auVar6._8_8_ = lVar4;
  auVar6._0_8_ = pvVar3;
  return auVar6;
}
