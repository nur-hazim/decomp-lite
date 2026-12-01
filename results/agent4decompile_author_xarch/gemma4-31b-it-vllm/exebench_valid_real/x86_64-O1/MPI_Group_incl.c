#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;
typedef int64_t undefined8;

void MPI_Group_incl(undefined4 param_1, int param_2, undefined8 param_3, undefined4 *param_4)
{
  if (0 < param_2) {
    param_1 = 0;
  }
  *param_4 = param_1;
  return;
}
