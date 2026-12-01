#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint64_t undefined8;

extern double DAT_00102000;
extern uint64_t DAT_00102010;

void problem(undefined8 param_1, double *param_2, double *param_3)
{
  double dVar1;
  
  dVar1 = DAT_00102000;
  *param_3 = param_2[1];
  param_3[1] = *param_2 * (double)((ulong)dVar1 ^ DAT_00102010) * dVar1;
  return;
}
