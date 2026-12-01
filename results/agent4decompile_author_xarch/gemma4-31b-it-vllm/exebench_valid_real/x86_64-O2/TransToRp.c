#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

void TransToRp(undefined8 *param_1, undefined8 *param_2, undefined8 *param_3)
{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar1 = param_1;
  puVar2 = param_2;
  do {
    puVar3 = puVar2 + 3;
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    puVar1 = puVar1 + 4;
    puVar2 = puVar3;
  } while (puVar3 != param_2 + 9);
  *param_3 = param_1[3];
  param_3[1] = param_1[7];
  param_3[2] = param_1[0xb];
  return;
}
