#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101199(char *param_1)

{
  long lVar1;
  size_t sVar2;
  void *__src;
  void *__dest;
  void *pvVar3;
  undefined1 auVar4 [16];
  int local_4c;
  long local_48;
  ulong local_40;
  void *local_18;
  long local_10;
  
  local_18 = (void *)0x0;
  local_10 = 0;
  local_4c = 0;
  local_48 = 0;
  sVar2 = strlen(param_1);
  __src = malloc(sVar2 + 1);
  if (__src == (void *)0x0) {
    local_18 = (void *)0x0;
    local_10 = 0;
  }
  else {
    for (local_40 = 0; local_40 < sVar2; local_40 = local_40 + 1) {
      lVar1 = local_48;
      if (param_1[local_40] != ' ') {
        lVar1 = local_48 + 1;
        *(char *)((long)__src + local_48) = param_1[local_40];
        if (param_1[local_40] == '(') {
          local_4c = local_4c + 1;
        }
        else if (param_1[local_40] == ')') {
          local_4c = local_4c + -1;
        }
        if ((local_4c == 0) && (lVar1 != 0)) {
          *(undefined1 *)(lVar1 + (long)__src) = 0;
          __dest = malloc(local_48 + 2);
          if (__dest != (void *)0x0) {
            memcpy(__dest,__src,local_48 + 2);
            pvVar3 = realloc(local_18,(local_10 + 1) * 8);
            if (pvVar3 == (void *)0x0) {
              free(__dest);
            }
            else {
              *(void **)(local_10 * 8 + (long)pvVar3) = __dest;
              local_10 = local_10 + 1;
              local_18 = pvVar3;
            }
          }
          local_48 = 0;
          lVar1 = local_48;
        }
      }
      local_48 = lVar1;
    }
    free(__src);
  }
  auVar4._8_8_ = local_10;
  auVar4._0_8_ = local_18;
  return auVar4;
}
