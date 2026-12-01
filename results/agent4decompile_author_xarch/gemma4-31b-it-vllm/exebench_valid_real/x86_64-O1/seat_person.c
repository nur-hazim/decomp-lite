#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef unsigned long long undefined8;

unsigned long long seat_person(int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  do {
    iVar1 = 0;
    piVar3 = param_1;
    do {
      if (*piVar3 == 0) {
        param_1[iVar1] = 1;
        return 1;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar1 < 6);
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 6;
  } while (iVar2 < 0x10);
  return 0;
}
