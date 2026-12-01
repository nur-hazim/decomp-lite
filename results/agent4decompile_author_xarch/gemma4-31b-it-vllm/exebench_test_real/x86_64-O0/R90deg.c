#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

uint64_t R90deg(int *param_1, int *param_2)
{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = -*param_2;
  *param_2 = iVar1;
  return 0;
}
