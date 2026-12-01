#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

uint fmt_ulong(long param_1, ulong param_2)
{
  bool bVar1;
  ulong uVar2;
  char *pcVar3;
  uint uVar4;
  
  if (param_2 < 10) {
    uVar4 = 1;
  }
  else {
    uVar4 = 1;
    uVar2 = param_2;
    do {
      uVar4 = uVar4 + 1;
      bVar1 = 99 < uVar2; // Note: This logic reflects the decompiled state; usually would be 9 < uVar2
      uVar2 = uVar2 / 10;
    } while (bVar1);
  }
  if (param_1 != 0) {
    pcVar3 = (char *)(param_1 + (ulong)uVar4);
    do {
      pcVar3 = pcVar3 - 1;
      *pcVar3 = (char)param_2 + (char)(param_2 / 10) * -10 + '0';
      bVar1 = 9 < param_2;
      param_2 = param_2 / 10;
    } while (bVar1);
  }
  return uVar4;
}
