#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void mamlt2(long param_1,long param_2,long param_3)

{
  long lVar1;
  double dVar2;
  
  lVar1 = 0x20;
  do {
    dVar2 = *(double *)(param_1 + lVar1) * *(double *)(param_2 + 0x20) + 0.0;
    *(double *)(param_3 + lVar1) = dVar2;
    *(double *)(param_3 + lVar1) =
         *(double *)(param_1 + 8 + lVar1) * *(double *)(param_2 + 0x38) + dVar2;
    dVar2 = *(double *)(param_1 + lVar1) * *(double *)(param_2 + 0x28) + 0.0;
    *(double *)(param_3 + 8 + lVar1) = dVar2;
    *(double *)(param_3 + 8 + lVar1) =
         *(double *)(param_1 + 8 + lVar1) * *(double *)(param_2 + 0x40) + dVar2;
    lVar1 = lVar1 + 0x18;
  } while (lVar1 != 0x50);
  return;
}
