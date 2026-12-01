#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong i2c_multiple_writes(int param_1,int param_2,void *param_3)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = write(param_1,param_3,(long)param_2);
  if (((int)uVar1 == -1) || (uVar2 = uVar1 & 0xffffffff, param_2 != (int)uVar1)) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
