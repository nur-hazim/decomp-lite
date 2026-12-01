#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void c_saxpy(double param_1,int param_2,long param_3,long param_4)

{
  int iVar1;
  int iVar2;
  
  if ((0 < param_2) && (param_1 != 0.0)) {
    iVar1 = param_2 % 4;
    if (iVar1 != 0) {
      for (iVar2 = 1; iVar2 <= iVar1; iVar2 = iVar2 + 1) {
        *(double *)(param_4 + (long)iVar2 * 8 + -8) =
             *(double *)(param_3 + (long)iVar2 * 8 + -8) * param_1 +
             *(double *)(param_4 + (long)iVar2 * 8 + -8);
      }
    }
    for (iVar1 = iVar1 + 1; iVar1 <= param_2; iVar1 = iVar1 + 4) {
      *(double *)(param_4 + (long)iVar1 * 8 + -8) =
           *(double *)(param_3 + (long)iVar1 * 8 + -8) * param_1 +
           *(double *)(param_4 + (long)iVar1 * 8 + -8);
      *(double *)(param_4 + (long)(iVar1 + 1) * 8 + -8) =
           *(double *)(param_3 + (long)(iVar1 + 1) * 8 + -8) * param_1 +
           *(double *)(param_4 + (long)(iVar1 + 1) * 8 + -8);
      *(double *)(param_4 + (long)(iVar1 + 2) * 8 + -8) =
           *(double *)(param_3 + (long)(iVar1 + 2) * 8 + -8) * param_1 +
           *(double *)(param_4 + (long)(iVar1 + 2) * 8 + -8);
      *(double *)(param_4 + (long)(iVar1 + 3) * 8 + -8) =
           *(double *)(param_3 + (long)(iVar1 + 3) * 8 + -8) * param_1 +
           *(double *)(param_4 + (long)(iVar1 + 3) * 8 + -8);
    }
  }
  return;
}
