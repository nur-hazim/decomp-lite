#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_86_anti_shuffle(char *param_1)

{
  undefined1 uVar1;
  ulong uVar2;
  void *__dest;
  size_t sVar3;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  
  if (param_1 == (char *)0x0) {
    __dest = (void *)0x0;
  }
  else {
    sVar3 = strlen(param_1);
    __dest = malloc(sVar3 + 1);
    if (__dest == (void *)0x0) {
      __dest = (void *)0x0;
    }
    else {
      memcpy(__dest,param_1,sVar3 + 1);
      local_48 = 0;
      while (uVar2 = local_48, local_48 < sVar3) {
        if (*(char *)(local_48 + (long)__dest) == ' ') {
          local_48 = local_48 + 1;
        }
        else {
          for (; (local_48 < sVar3 && (*(char *)(local_48 + (long)__dest) != ' '));
              local_48 = local_48 + 1) {
          }
          for (local_40 = 0; local_40 < (local_48 - uVar2) - 1; local_40 = local_40 + 1) {
            for (local_38 = 0; local_38 < ((local_48 - uVar2) - local_40) - 1;
                local_38 = local_38 + 1) {
              if (*(byte *)((long)__dest + local_38 + uVar2 + 1) <
                  *(byte *)((long)__dest + uVar2 + local_38)) {
                uVar1 = *(undefined1 *)((long)__dest + uVar2 + local_38);
                *(undefined1 *)((long)__dest + uVar2 + local_38) =
                     *(undefined1 *)((long)__dest + local_38 + uVar2 + 1);
                *(undefined1 *)(local_38 + uVar2 + 1 + (long)__dest) = uVar1;
              }
            }
          }
        }
      }
    }
  }
  return __dest;
}
