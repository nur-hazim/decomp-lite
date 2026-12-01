#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef long long undefined8;

static const double _DAT_00102000 = 86400.0;

undefined8 CTA_DateTime_DaysToHMS(double param_1, int *param_2, int *param_3, int *param_4)
{
  int iVar1;
  
  iVar1 = (int)(param_1 * _DAT_00102000) % 0xe10;
  *param_2 = (int)(param_1 * _DAT_00102000) / 0xe10;
  *param_3 = iVar1 / 0x3c;
  *param_4 = iVar1 % 0x3c;
  return 0;
}
