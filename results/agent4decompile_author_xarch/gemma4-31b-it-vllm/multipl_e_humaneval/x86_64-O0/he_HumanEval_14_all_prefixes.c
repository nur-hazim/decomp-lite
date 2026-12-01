#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(char *param_1)

{
  void *__dest;
  void *pvVar1;
  size_t sVar2;
  undefined1 auVar3 [16];
  undefined8 local_48;
  
  if (param_1 == (char *)0x0) {
    pvVar1 = (void *)0x0;
    sVar2 = 0;
  }
  else {
    sVar2 = strlen(param_1);
    if (sVar2 == 0) {
      pvVar1 = (void *)0x0;
      sVar2 = 0;
    }
    else {
      pvVar1 = malloc(sVar2 << 3);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)0x0;
        sVar2 = 0;
      }
      else {
        for (local_48 = 1; local_48 <= sVar2; local_48 = local_48 + 1) {
          __dest = malloc(local_48 + 1);
          if (__dest == (void *)0x0) {
            pvVar1 = (void *)0x0;
            sVar2 = 0;
            break;
          }
          memcpy(__dest,param_1,local_48);
          *(undefined1 *)(local_48 + (long)__dest) = 0;
          *(void **)(local_48 * 8 + -8 + (long)pvVar1) = __dest;
        }
      }
    }
  }
  auVar3._8_8_ = sVar2;
  auVar3._0_8_ = pvVar1;
  return auVar3;
}
