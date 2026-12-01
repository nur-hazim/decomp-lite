#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;

uint64_t
ISORegexp__get_cclass(long param_1, int param_2, int *param_3, int *param_4, int *param_5, uint *param_6)
{
  char cVar1;
  long lVar2;
  uint64_t uVar3;
  long lVar4;
  bool bVar5;
  
  bVar5 = *(char *)(param_1 + param_2) == '^';
  if (bVar5) {
    param_2 = param_2 + 1;
  }
  *param_6 = (uint)bVar5;
  cVar1 = *(char *)(param_1 + param_2);
  if (cVar1 == '%') {
    param_2 = param_2 + 1;
    *param_3 = 2;
    cVar1 = *(char *)(param_1 + param_2);
    uVar3 = 2;
    if (cVar1 != 'd') {
      if (cVar1 < 'e') {
        if (cVar1 == 'P') {
          return 7;
        }
        if (cVar1 == 'c') {
          return 1;
        }
        uVar3 = 4;
        bVar5 = cVar1 == 'C';
      }
      else {
        if (cVar1 == 'p') {
          return 6;
        }
        if (cVar1 == 't') {
          return 9;
        }
        uVar3 = 5;
        bVar5 = cVar1 == 'i';
      }
      if (!bVar5) {
        *param_4 = param_2;
        *param_5 = param_2;
        return 8;
      }
    }
    return uVar3;
  }
  if (cVar1 == '[') {
    *param_4 = param_2 + 2;
    lVar2 = (long)param_2;
    do {
      lVar4 = lVar2;
      if (*(char *)(param_1 + lVar4) == '\0') break;
      lVar2 = lVar4 + 1;
    } while (*(char *)(param_1 + lVar4) != ']');
    *param_5 = (int)lVar4 - 1;
    *param_3 = ((int)lVar4 - *param_4) + 1;
  }
  else {
    if (cVar1 == ' ') {
      *param_3 = 1;
      return 3;
    }
    *param_3 = 1;
    *param_4 = param_2;
    *param_5 = param_2;
  }
  return 8;
}
