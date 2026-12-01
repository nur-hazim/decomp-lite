#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001011b9(char *param_1,long param_2)

{
  char cVar1;
  size_t sVar2;
  char *__dest;
  char *__dest_00;
  void *pvVar3;
  undefined1 auVar4 [16];
  int local_44;
  char *local_40;
  long local_38;
  void *local_18;
  long local_10;
  
  local_18 = (void *)0x0;
  local_10 = 0;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    local_18 = (void *)0x0;
    local_10 = 0;
  }
  else {
    sVar2 = strlen(param_1);
    __dest = malloc(sVar2 + 1);
    if (__dest == (char *)0x0) {
      local_18 = (void *)0x0;
      local_10 = 0;
    }
    else {
      strcpy(__dest,param_1);
      local_40 = strtok(__dest," ");
      while (local_40 != (char *)0x0) {
        local_38 = 0;
        for (local_44 = 0; local_40[local_44] != '\0'; local_44 = local_44 + 1) {
          cVar1 = local_40[local_44];
          if (('@' < cVar1) && (cVar1 < '[')) {
            cVar1 = cVar1 + ' ';
          }
          if ((((cVar1 != 'a') && (cVar1 != 'e')) && (cVar1 != 'i')) &&
             ((cVar1 != 'o' && (cVar1 != 'u')))) {
            local_38 = local_38 + 1;
          }
        }
        if (local_38 == param_2) {
          sVar2 = strlen(local_40);
          __dest_00 = malloc(sVar2 + 1);
          if (__dest_00 != (char *)0x0) {
            strcpy(__dest_00,local_40);
            pvVar3 = realloc(local_18,(local_10 + 1) * 8);
            if (pvVar3 == (void *)0x0) {
              free(__dest_00);
            }
            else {
              *(char **)(local_10 * 8 + (long)pvVar3) = __dest_00;
              local_10 = local_10 + 1;
              local_18 = pvVar3;
            }
          }
        }
        local_40 = strtok((char *)0x0," ");
      }
      free(__dest);
    }
  }
  auVar4._8_8_ = local_10;
  auVar4._0_8_ = local_18;
  return auVar4;
}
