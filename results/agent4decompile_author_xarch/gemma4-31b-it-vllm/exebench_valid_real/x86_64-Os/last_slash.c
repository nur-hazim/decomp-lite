#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint64_t ulong;
typedef uint32_t undefined4;

ulong last_slash(long param_1, int *param_2, undefined4 *param_3)
{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  
  uVar1 = 0;
  uVar3 = 0;
  iVar2 = 0;
  do {
    uVar4 = (undefined4)uVar1;
    if (*(char *)(param_1 + uVar1) == '\0') {
      *param_2 = iVar2;
      *param_3 = uVar4;
      return uVar3;
    }
    if (uVar1 == 0x100) {
      uVar4 = 0x100;
      *param_2 = iVar2;
      *param_3 = uVar4;
      return uVar3;
    }
    if (*(char *)(param_1 + uVar1) == '/') {
      iVar2 = iVar2 + 1;
      uVar3 = uVar1 & 0xffffffff;
    }
    uVar1 = uVar1 + 1;
  } while( true );
}
