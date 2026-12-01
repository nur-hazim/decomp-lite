#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;
typedef int64_t undefined8;

undefined8 MPI_Group_incl(undefined4 param_1, int param_2, undefined8 param_3, undefined4 *param_4)
{
  if (param_2 < 1) {
    *param_4 = param_1;
  }
  else {
    *param_4 = 0;
  }
  return 0;
}
