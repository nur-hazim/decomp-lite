#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

static const double DAT_00102000 = 86400.0;

uint64_t CTA_DateTime_DaysToHMS(double param_1, int *param_2, int *param_3, int *param_4)
{
  int iVar1;
  
  iVar1 = (int)(DAT_00102000 * param_1) % 3600;
  *param_2 = (int)(DAT_00102000 * param_1) / 3600;
  *param_3 = iVar1 / 60;
  *param_4 = iVar1 % 60;
  return 0;
}
