#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint64_t ulong;
typedef uint8_t byte;

int sprintascii(undefined1 *param_1, ulong param_2)
{
  int iVar1;
  long lVar2;
  long lVar3;
  
  iVar1 = 0;
  for (lVar2 = 0; "abcdefghijklmnopqrstuvwxyzABCDEF"[lVar2] != '\0'; lVar2 = lVar2 + 1) {
    if (((long)(1ULL << ((byte)lVar2 & 0x1f)) & param_2) != 0) {
      lVar3 = (long)iVar1;
      iVar1 = iVar1 + 1;
      param_1[lVar3] = (undefined1)"abcdefghijklmnopqrstuvwxyzABCDEF"[lVar2];
    }
  }
  if (iVar1 == 0) {
    *param_1 = 0x30;
    iVar1 = 1;
  }
  param_1[iVar1] = 0;
  return iVar1 + 1;
}
