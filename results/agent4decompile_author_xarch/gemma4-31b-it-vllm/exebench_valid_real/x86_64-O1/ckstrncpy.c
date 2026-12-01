#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint32_t uint;
typedef uint8_t undefined1;

ulong ckstrncpy(undefined1 *param_1, char *param_2, uint param_3)
{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  ulong uVar4;
  
  if (((int)param_3 < 1) || (param_2 == (char *)0x0)) {
    uVar4 = 0;
    if (param_1 != (undefined1 *)0x0) {
      *param_1 = 0;
    }
  }
  else if (param_1 == (undefined1 *)0x0) {
    uVar4 = 0;
  }
  else {
    cVar3 = *param_2;
    if (cVar3 == '\0') {
      uVar4 = 0;
      uVar2 = 0;
    }
    else {
      uVar1 = 1;
      if ((int)param_3 < 2) {
        uVar4 = 0;
        uVar2 = 0;
      }
      else {
        do {
          uVar2 = uVar1;
          param_1[uVar2 - 1] = (undefined1)cVar3;
          uVar4 = uVar2 & 0xffffffff;
          cVar3 = param_2[uVar2];
          if (cVar3 == '\0') break;
          uVar1 = uVar2 + 1;
        } while (uVar2 + 1 != (ulong)param_3);
      }
    }
    param_1[uVar2] = 0;
  }
  return uVar4;
}
