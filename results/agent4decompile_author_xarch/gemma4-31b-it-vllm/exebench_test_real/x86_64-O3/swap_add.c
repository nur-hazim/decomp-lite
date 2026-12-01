#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int swap_add(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = *param_2;
  *param_1 = iVar2;
  *param_2 = iVar1;
  return iVar1 + iVar2;
}
