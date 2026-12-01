#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong read_csi_buf(void *param_1,int param_2,int param_3)

{
  ulong uVar1;
  
  uVar1 = read(param_2,param_1,(long)param_3);
  if ((int)uVar1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}
