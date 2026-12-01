#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

void TransToRp(undefined8 *param_1, undefined8 *param_2, undefined8 *param_3)
{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = param_1;
  do {
    puVar2 = puVar1 + 4;
    *param_2 = *puVar1;
    param_2[1] = puVar1[1];
    param_2[2] = puVar1[2];
    puVar1 = puVar2;
    param_2 = param_2 + 3;
  } while (param_1 + 0xc != puVar2);
  *param_3 = param_1[3];
  param_3[1] = param_1[7];
  param_3[2] = param_1[0xb];
  return;
}
