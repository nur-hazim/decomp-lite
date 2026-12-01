#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

bool make_int(int *param_1, long param_2)
{
  *param_1 = (int)param_2;
  return (int)param_2 != param_2;
}
