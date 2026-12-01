#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void reverseIntRange(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = param_3 - *param_2;
  *param_2 = param_3 - iVar1;
  return;
}
