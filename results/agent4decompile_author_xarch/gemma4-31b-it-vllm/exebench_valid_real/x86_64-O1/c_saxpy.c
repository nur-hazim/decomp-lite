#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void c_saxpy(double param_1,uint param_2,long param_3,long param_4)

{
  long lVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  
  if ((0 < (int)param_2) && (param_1 != 0.0)) {
    iVar4 = (int)param_2 % 4;
    if ((param_2 & 3) != 0) {
      if (iVar4 < 1) goto LAB_00101175;
      lVar1 = 1;
      do {
        *(double *)(param_4 + -8 + lVar1 * 8) =
             param_1 * *(double *)(param_3 + -8 + lVar1 * 8) + *(double *)(param_4 + -8 + lVar1 * 8)
        ;
        lVar1 = lVar1 + 1;
      } while ((int)lVar1 <= iVar4);
    }
    if (iVar4 + 1 <= (int)param_2) {
LAB_00101175:
      lVar1 = (long)(iVar4 + 2) * 8 + -8;
      pdVar2 = (double *)(param_4 + lVar1);
      pdVar3 = (double *)(lVar1 + param_3);
      do {
        pdVar2[-1] = param_1 * pdVar3[-1] + pdVar2[-1];
        *pdVar2 = param_1 * *pdVar3 + *pdVar2;
        pdVar2[1] = param_1 * pdVar3[1] + pdVar2[1];
        pdVar2[2] = param_1 * pdVar3[2] + pdVar2[2];
        pdVar2 = pdVar2 + 4;
        pdVar3 = pdVar3 + 4;
      } while (pdVar2 != (double *)
                         (param_4 + 0x28 +
                         ((ulong)((param_2 - 1) - iVar4 & 0xfffffffc) + (long)iVar4) * 8));
      return;
    }
  }
  return;
}
