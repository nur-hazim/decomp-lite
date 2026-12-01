#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

int sprint_int_number_nonlocalized(char *param_1, int param_2, int param_3, int param_4)
{
  bool bVar1;
  int iVar2;
  int local_38;
  int local_34;
  int local_18;
  int local_14;
  int local_10;
  
  local_14 = 0;
  local_10 = 1000000000;
  local_38 = param_3;
  if (param_3 < 0) {
    local_38 = 0;
  }
  bVar1 = 9 < local_38;
  if (param_2 < 0) {
    local_14 = 1;
    *param_1 = 0x2d;
    local_34 = -param_2;
  }
  else {
    local_34 = param_2;
    if (param_4 != 0) {
      local_14 = 1;
      *param_1 = 0x2b;
    }
  }
  for (local_18 = 10; local_18 != 0; local_18 = local_18 + -1) {
    if (local_38 == local_18) {
      bVar1 = true;
    }
    iVar2 = local_34 / local_10;
    local_34 = local_34 % local_10;
    if ((iVar2 != 0) || (bVar1)) {
      param_1[local_14] = (char)iVar2 + '0';
      bVar1 = true;
      local_14 = local_14 + 1;
    }
    local_10 = local_10 / 10;
  }
  if (!bVar1) {
    param_1[local_14] = 0x30;
    local_14 = local_14 + 1;
  }
  param_1[local_14] = 0;
  return local_14;
}
