#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <immintrin.h>

typedef unsigned char undefined1;

void solve(double *param_1, double *param_2, undefined1 (*param_3)[16])
{
  __m128d auVar1;
  __m128d auVar2;
  double dVar3;
  
  dVar3 = param_1[3] * param_1[0] - param_1[1] * param_1[2];
  
  double v1_low = param_1[3] * param_2[0] - param_2[1] * param_1[1];
  double v1_high = param_1[0] * param_2[1] - param_2[0] * param_1[2];
  auVar1 = _mm_set_pd(v1_high, v1_low);
  
  auVar2 = _mm_set1_pd(dVar3);
  
  auVar2 = _mm_div_pd(auVar1, auVar2);
  
  memcpy(param_3[0], &auVar2, 16);
}
