#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint32_t uint;
typedef uint8_t undefined1;
typedef uint64_t undefined8;

undefined8
ISORegexp__get_cclass(long param_1, ulong param_2, int *param_3, int *param_4, int *param_5, uint *param_6)
{
  char cVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  bool bVar5;
  
  uVar4 = param_2 & 0xffffffff;
  bVar5 = *(char *)(param_1 + (int)param_2) == '^';
  if (bVar5) {
    uVar4 = (ulong)((int)param_2 + 1);
  }
  *param_6 = (uint)bVar5;
  iVar3 = (int)uVar4;
  cVar1 = *(char *)(iVar3 + param_1);
  if (cVar1 == '%') {
    iVar3 = iVar3 + 1;
    *param_3 = 2;
    switch(*(undefined1 *)(param_1 + iVar3)) {
    case 0x43:
      return 4;
    default:
      *param_4 = iVar3;
      *param_5 = iVar3;
      return 8;
    case 0x50:
      return 7;
    case 99:
      return 1;
    case 100:
      return 2;
    case 0x69:
      return 5;
    case 0x70:
      return 6;
    case 0x74:
      return 9;
    }
  }
  if (cVar1 != '[') {
    if (cVar1 != ' ') {
      *param_3 = 1;
      *param_4 = iVar3;
      *param_5 = iVar3;
      return 8;
    }
    *param_3 = 1;
    return 3;
  }
  *param_4 = iVar3 + 2;
  cVar1 = *(char *)(iVar3 + param_1);
  if ((cVar1 != '\0') && (cVar1 != ']')) {
    uVar2 = (ulong)(iVar3 + 1);
    do {
      uVar4 = uVar2;
      if (*(char *)(param_1 + uVar4) == '\0') break;
      uVar2 = uVar4 + 1;
    } while (*(char *)(param_1 + uVar4) != ']');
  } else {
    uVar4 = (ulong)iVar3;
  }
  *param_5 = (int)uVar4 - 1;
  *param_3 = ((int)uVar4 - *param_4) + 1;
  return 8;
}
