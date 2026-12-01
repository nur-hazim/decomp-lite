#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(long param_1)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  size_t __n;
  void *__dest;
  undefined1 auVar4 [16];
  int local_48;
  int local_44;
  ulong local_38;
  ulong local_30;
  
  if (param_1 == 0) {
    pvVar3 = (void *)0x0;
    local_38 = 0;
  }
  else {
    local_38 = 0;
    bVar1 = false;
    for (local_48 = 0; *(char *)(param_1 + local_48) != '\0'; local_48 = local_48 + 1) {
      if ((*(char *)(param_1 + local_48) == ' ') || (*(char *)(param_1 + local_48) == ',')) {
        bVar1 = false;
      }
      else if (!bVar1) {
        local_38 = local_38 + 1;
        bVar1 = true;
      }
    }
    if (local_38 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = malloc(local_38 << 3);
      if (pvVar3 != (void *)0x0) {
        local_30 = 0;
        local_44 = 0;
        while ((*(char *)(param_1 + local_44) != '\0' && (local_30 < local_38))) {
          for (; (iVar2 = local_44, *(char *)(param_1 + local_44) != '\0' &&
                 ((*(char *)(param_1 + local_44) == ' ' || (*(char *)(param_1 + local_44) == ','))))
              ; local_44 = local_44 + 1) {
          }
          if (*(char *)(param_1 + local_44) == '\0') break;
          for (; ((*(char *)(param_1 + local_44) != '\0' && (*(char *)(param_1 + local_44) != ' '))
                 && (*(char *)(param_1 + local_44) != ',')); local_44 = local_44 + 1) {
          }
          __n = (size_t)(local_44 - iVar2);
          __dest = malloc(__n + 1);
          if (__dest != (void *)0x0) {
            memcpy(__dest,(void *)(iVar2 + param_1),__n);
            *(undefined1 *)(__n + (long)__dest) = 0;
            *(void **)((long)pvVar3 + local_30 * 8) = __dest;
            local_30 = local_30 + 1;
          }
        }
      }
    }
  }
  auVar4._8_8_ = local_38;
  auVar4._0_8_ = pvVar3;
  return auVar4;
}
