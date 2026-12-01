#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong str_copy(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = 0;
  do {
    cVar1 = *(char *)(param_2 + uVar3);
    *(char *)(param_1 + uVar3) = cVar1;
    if (cVar1 == '\0') {
      return uVar3;
    }
    cVar1 = *(char *)(param_2 + 1 + uVar3);
    *(char *)(param_1 + 1 + uVar3) = cVar1;
    iVar2 = (int)uVar3;
    if (cVar1 == '\0') {
      return (ulong)(iVar2 + 1);
    }
    cVar1 = *(char *)(param_2 + 2 + uVar3);
    *(char *)(param_1 + 2 + uVar3) = cVar1;
    if (cVar1 == '\0') {
      return (ulong)(iVar2 + 2);
    }
    cVar1 = *(char *)(param_2 + 3 + uVar3);
    *(char *)(param_1 + 3 + uVar3) = cVar1;
    uVar3 = uVar3 + 4;
  } while (cVar1 != '\0');
  return (ulong)(iVar2 + 3);
}
