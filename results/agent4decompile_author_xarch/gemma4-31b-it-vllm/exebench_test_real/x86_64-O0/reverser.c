#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint32_t undefined4;
typedef uint32_t uint;
typedef unsigned long ulong;

long reverser(long param_1)
{
  undefined1 uVar1;
  uint uVar2;
  undefined4 local_10;
  
  for (local_10 = 0; uVar2 = local_10, *(char *)(param_1 + (ulong)local_10) != '\0';
      local_10 = local_10 + 1) {
  }
  for (local_10 = 0; local_10 < uVar2 >> 1; local_10 = local_10 + 1) {
    uVar1 = *(undefined1 *)(param_1 + (ulong)local_10);
    *(undefined1 *)(param_1 + (ulong)local_10) =
         *(undefined1 *)(param_1 + (ulong)((uVar2 - local_10) - 1));
    *(undefined1 *)((ulong)((uVar2 - local_10) - 1) + param_1) = uVar1;
  }
  return param_1;
}
