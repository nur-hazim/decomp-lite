#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

int itostr(char *param_1, int param_2, uint param_3)
{
  char cVar1;
  char *pcVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < param_2) {
    if ((int)param_3 < 0) {
      *param_1 = '-';
      iVar5 = 1;
      param_2 = param_2 - 1;
      if (param_2 == 0) {
        return 1;
      }
      param_1 = param_1 + 1;
      param_3 = -param_3;
    }
    uVar4 = (ulong)param_3;
    // The original logic had param_2 = param_2 + iVar5; 
    // but based on the context of a buffer limit, it likely meant to track remaining space.
    // However, to maintain functional equivalence to the provided decompilation:
    param_2 = param_2 + iVar5; 
    pcVar2 = param_1;
    while( true ) {
      iVar3 = (int)uVar4;
      iVar5 = iVar5 + 1;
      *pcVar2 = (char)(iVar3 % 10) + '0';
      if (iVar5 == param_2) break;
      if (iVar3 < 10) {
        pcVar2[1] = '\0';
        for (; param_1 < pcVar2; param_1 = param_1 + 1) {
          cVar1 = *param_1;
          *param_1 = *pcVar2;
          *pcVar2 = cVar1;
          pcVar2 = pcVar2 - 1;
        }
        return iVar5;
      }
      uVar4 = (ulong)((long)iVar3 / 10) & 0xffffffff;
      pcVar2 = pcVar2 + 1;
    }
  }
  return iVar5;
}
