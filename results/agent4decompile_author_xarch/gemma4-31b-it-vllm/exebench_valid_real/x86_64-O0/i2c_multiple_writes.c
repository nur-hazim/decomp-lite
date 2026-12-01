#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong i2c_multiple_writes(int param_1,int param_2,void *param_3)

{
  ulong uVar1;
  
  uVar1 = write(param_1,param_3,(long)param_2);
  if (((int)uVar1 == -1) || ((int)uVar1 != param_2)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}
