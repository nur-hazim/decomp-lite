#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

void strcpy(long param_1, char *param_2)
{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  
  cVar1 = *param_2;
  if (cVar1 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar2 = 0;
    uVar3 = 0;
    do {
      *(char *)(param_1 + uVar3) = cVar1;
      uVar2 = uVar2 + 1;
      uVar3 = (ulong)uVar2;
      cVar1 = param_2[uVar3];
    } while (cVar1 != '\0');
  }
  *(char *)(param_1 + uVar3) = 0;
  return;
}
