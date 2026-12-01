#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void lib3ds_matrix_scalar(float param_1,float *param_2)

{
  *param_2 = *param_2 * param_1;
  param_2[1] = param_2[1] * param_1;
  param_2[2] = param_2[2] * param_1;
  param_2[3] = param_2[3] * param_1;
  param_2[4] = param_2[4] * param_1;
  param_2[5] = param_2[5] * param_1;
  param_2[6] = param_2[6] * param_1;
  param_2[7] = param_2[7] * param_1;
  param_2[8] = param_2[8] * param_1;
  param_2[9] = param_2[9] * param_1;
  param_2[10] = param_2[10] * param_1;
  param_2[0xb] = param_2[0xb] * param_1;
  param_2[0xc] = param_1 * param_2[0xc];
  param_2[0xd] = param_1 * param_2[0xd];
  param_2[0xe] = param_1 * param_2[0xe];
  param_2[0xf] = param_1 * param_2[0xf];
  return;
}
