#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void imul(long param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + (long)*param_2 * 4);
  *param_2 = *param_2 + -1;
  *(int *)((long)*param_2 * 4 + param_1) = iVar1 * *(int *)(param_1 + (long)*param_2 * 4);
  return;
}
