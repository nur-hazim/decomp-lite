#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void iKinv(int param_1, int param_2, int *param_3, int *param_4, int *param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  while( true ) {
    iVar1 = iVar2 + -1;
    iVar3 = param_2 - iVar1;
    if (param_1 < iVar3 * iVar3) break;
    param_1 = param_1 - iVar3 * iVar3;
    iVar2 = iVar1;
  }
  iVar3 = iVar3 + -1;
  *param_3 = iVar1;
  if (param_1 < iVar3 * iVar3) {
    *param_4 = iVar2 + param_1 / iVar3;
    *param_5 = *param_3 + 1 + param_1 % ((param_2 - *param_3) + -1);
    return;
  }
  param_1 = param_1 - iVar3 * iVar3;
  if (param_1 < iVar3) {
    *param_5 = iVar1;
    iVar2 = iVar2 + param_1;
  }
  else {
    if (iVar3 <= param_1 - iVar3) {
      *param_5 = iVar1;
      *param_4 = iVar1;
      return;
    }
    *param_5 = iVar2 + (param_1 - iVar3);
    iVar2 = *param_3;
  }
  *param_4 = iVar2;
  return;
}
