#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(undefined8 *param_1,long param_2,char *param_3)

{
  undefined8 *puVar1;
  char *__s1;
  int iVar2;
  size_t __n;
  long lVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  void *local_48;
  long local_40;
  
  if (param_3 == (char *)0x0) {
    lVar3 = 0;
    local_48 = (void *)0x0;
  }
  else {
    __n = strlen(param_3);
    if (param_2 == 0) {
      local_48 = (void *)0x0;
      lVar3 = 0;
    }
    else {
      puVar1 = param_1 + param_2;
      lVar3 = 0;
      puVar4 = param_1;
      do {
        if ((char *)*puVar4 != (char *)0x0) {
          iVar2 = strncmp((char *)*puVar4,param_3,__n);
          lVar3 = lVar3 + (ulong)(iVar2 == 0);
        }
        puVar4 = puVar4 + 1;
      } while (puVar4 != puVar1);
      local_48 = (void *)0x0;
      if (lVar3 != 0) {
        local_48 = malloc(lVar3 * 8);
        if (local_48 == (void *)0x0) {
          lVar3 = 0;
        }
        else {
          local_40 = 0;
          do {
            __s1 = (char *)*param_1;
            if (__s1 != (char *)0x0) {
              iVar2 = strncmp(__s1,param_3,__n);
              if (iVar2 == 0) {
                *(char **)((long)local_48 + local_40 * 8) = __s1;
                local_40 = local_40 + 1;
              }
            }
            param_1 = param_1 + 1;
          } while (param_1 != puVar1);
        }
      }
    }
  }
  auVar5._8_8_ = lVar3;
  auVar5._0_8_ = local_48;
  return auVar5;
}
