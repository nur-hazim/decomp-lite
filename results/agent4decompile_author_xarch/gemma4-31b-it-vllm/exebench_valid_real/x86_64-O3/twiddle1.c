#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void twiddle1(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_2;
  iVar2 = *param_1;
  *param_1 = iVar1 + iVar2;
  *param_1 = iVar1 + iVar2 + *param_2;
  return;
}
