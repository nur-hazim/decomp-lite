#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void mamlt2(long param_1,long param_2,long param_3)

{
  double dVar1;
  
  dVar1 = *(double *)(param_2 + 0x20) * *(double *)(param_1 + 0x20) + 0.0;
  *(double *)(param_3 + 0x20) = dVar1;
  *(double *)(param_3 + 0x20) = *(double *)(param_1 + 0x28) * *(double *)(param_2 + 0x38) + dVar1;
  dVar1 = *(double *)(param_1 + 0x20) * *(double *)(param_2 + 0x28) + 0.0;
  *(double *)(param_3 + 0x28) = dVar1;
  *(double *)(param_3 + 0x28) = *(double *)(param_1 + 0x28) * *(double *)(param_2 + 0x40) + dVar1;
  dVar1 = *(double *)(param_1 + 0x38) * *(double *)(param_2 + 0x20) + 0.0;
  *(double *)(param_3 + 0x38) = dVar1;
  *(double *)(param_3 + 0x38) = *(double *)(param_1 + 0x40) * *(double *)(param_2 + 0x38) + dVar1;
  dVar1 = *(double *)(param_1 + 0x38) * *(double *)(param_2 + 0x28) + 0.0;
  *(double *)(param_3 + 0x40) = dVar1;
  *(double *)(param_3 + 0x40) = *(double *)(param_1 + 0x40) * *(double *)(param_2 + 0x40) + dVar1;
  return;
}
