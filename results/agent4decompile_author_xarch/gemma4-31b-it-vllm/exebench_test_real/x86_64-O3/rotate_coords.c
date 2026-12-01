#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void rotate_coords(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = (param_3 + -1) - *param_2;
  *param_2 = iVar1;
  return;
}
