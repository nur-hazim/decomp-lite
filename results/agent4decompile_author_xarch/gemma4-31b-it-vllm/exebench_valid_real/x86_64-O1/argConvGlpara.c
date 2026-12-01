#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void argConvGlpara(double *param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  double *pdVar3;
  float *pfVar4;
  
  iVar1 = 0;
  pfVar4 = param_2;
  do {
    pdVar3 = param_1 + 4;
    pfVar2 = pfVar4;
    do {
      *pfVar2 = (float)*param_1;
      param_1 = param_1 + 1;
      pfVar2 = pfVar2 + 4;
    } while (param_1 != pdVar3);
    iVar1 = iVar1 + 1;
    pfVar4 = pfVar4 + 1;
    param_1 = pdVar3;
  } while (iVar1 != 3);
  param_2[0xb] = 0.0;
  param_2[7] = 0.0;
  param_2[3] = 0.0;
  param_2[0xf] = 1.0;
  return;
}
