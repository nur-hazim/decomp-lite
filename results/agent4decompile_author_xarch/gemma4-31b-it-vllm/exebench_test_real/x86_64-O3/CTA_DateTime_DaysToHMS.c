#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

double _DAT_00102000 = 86400.0;

uint64_t CTA_DateTime_DaysToHMS(double param_1, int *param_2, int *param_3, int *param_4)
{
  int iVar1;
  
  param_1 = param_1 * _DAT_00102000;
  *param_2 = (int)param_1 / 0xe10;
  iVar1 = (int)param_1 % 0xe10;
  *param_3 = iVar1 / 0x3c;
  *param_4 = iVar1 % 0x3c;
  return 0;
}
