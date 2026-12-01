#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void sortVrtx(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  do {
    while( true ) {
      iVar1 = *param_1;
      iVar2 = param_1[1];
      if (iVar2 < iVar1) {
        param_1[1] = iVar1;
        *param_1 = iVar2;
      }
      iVar3 = param_1[2];
      if (param_1[1] <= iVar3) break;
      param_1[2] = param_1[1];
      param_1[1] = iVar3;
    }
  } while (iVar2 < iVar1);
  return;
}
