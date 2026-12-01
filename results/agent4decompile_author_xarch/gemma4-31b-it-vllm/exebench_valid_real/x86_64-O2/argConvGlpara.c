#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void argConvGlpara(double *param_1,float *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float *pfVar6;
  
  pdVar1 = param_1 + 0xc;
  pfVar6 = param_2;
  do {
    dVar2 = *param_1;
    dVar3 = param_1[1];
    dVar4 = param_1[2];
    dVar5 = param_1[3];
    param_1 = param_1 + 4;
    *pfVar6 = (float)dVar2;
    pfVar6[4] = (float)dVar3;
    pfVar6[0xc] = (float)dVar5;
    pfVar6[8] = (float)dVar4;
    pfVar6 = pfVar6 + 1;
  } while (pdVar1 != param_1);
  param_2[0xb] = 0.0;
  param_2[7] = 0.0;
  param_2[3] = 0.0;
  param_2[0xf] = 1.0;
  return;
}
