#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void read_csi_buf(void *param_1,int param_2,int param_3)

{
  read(param_2,param_1,(long)param_3);
  return;
}
