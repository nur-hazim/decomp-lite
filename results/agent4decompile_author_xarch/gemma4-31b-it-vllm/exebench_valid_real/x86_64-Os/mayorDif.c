#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

float mayorDif(float *param_1)
{
  float fVar1;
  float fVar2;
  uint DAT_00102000 = 0x80000000;
  
  fVar2 = 0.0;
  for (; param_1[1] != 0.0; param_1 = param_1 + 1) {
    fVar1 = *param_1 - param_1[1];
    if (fVar1 < 0.0) {
      uint temp;
      memcpy(&temp, &fVar1, sizeof(uint));
      temp = temp ^ DAT_00102000;
      memcpy(&fVar1, &temp, sizeof(float));
    }
    if (fVar1 <= fVar2) {
      fVar1 = fVar2;
    }
    fVar2 = fVar1;
  }
  return fVar2;
}
