#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint64_t ulong;

int sprintascii(undefined1 *param_1, ulong param_2)
{
  int iVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  
  iVar1 = 0;
  cVar4 = 'a';
  lVar2 = 0;
  do {
    if (((long)(1ULL << ((uint8_t)lVar2 & 0x1f)) & param_2) != 0) {
      lVar3 = (long)iVar1;
      iVar1 = iVar1 + 1;
      param_1[lVar3] = (undefined1)cVar4;
    }
    cVar4 = "abcdefghijklmnopqrstuvwxyzABCDEF"[lVar2 + 1];
    lVar2 = lVar2 + 1;
  } while (cVar4 != '\0');
  if (iVar1 != 0) {
    param_1[iVar1] = 0;
    return iVar1 + 1;
  }
  *param_1 = 0x30;
  param_1[1] = 0;
  return 2;
}
