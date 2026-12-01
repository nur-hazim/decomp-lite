#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t ulong;

uint64_t parse_int(char *param_1, int *param_2)
{
  char cVar1;
  char cVar2;
  char *pcVar3;
  ulong uVar4;
  int iVar5;
  
  *param_2 = 0;
  cVar1 = *param_1;
  if (param_1[1] == '\0') {
    iVar5 = 1;
  }
  else {
    iVar5 = 1;
    pcVar3 = param_1 + 2;
    do {
      iVar5 = iVar5 * 10;
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
  }
  uVar4 = (ulong)(cVar1 == '-');
  cVar2 = param_1[uVar4];
  while( true ) {
    if (cVar2 == '\0') {
      if (cVar1 != '-') {
        return 1;
      }
      *param_2 = -*param_2;
      return 1;
    }
    if (9 < (int)cVar2 - 0x30U) break;
    if (0 < (int)uVar4) {
      iVar5 = iVar5 / 10;
    }
    *param_2 = *param_2 + ((int)cVar2 - 0x30U) * iVar5;
    uVar4 = uVar4 + 1;
    cVar2 = param_1[uVar4];
  }
  return 0;
}
