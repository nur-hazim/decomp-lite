#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

int sprint_number_nonlocalized(double param_1, char *param_2)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  bVar1 = false;
  local_20 = 0;
  local_18 = 1000000000;
  local_1c = (int)param_1;
  dVar3 = (double)local_1c;
  iVar2 = local_20;
  if (param_1 < 0.0) {
    local_20 = 1;
    *param_2 = 0x2d;
    iVar2 = 1;
    if (local_1c < 0) {
      local_1c = -local_1c;
      iVar2 = local_20;
    }
  }
  local_20 = iVar2;
  for (local_24 = 10; local_24 != 0; local_24 = local_24 + -1) {
    iVar2 = local_1c / local_18;
    local_1c = local_1c % local_18;
    if ((iVar2 != 0) || (bVar1)) {
      param_2[local_20] = (char)iVar2 + '0';
      bVar1 = true;
      local_20 = local_20 + 1;
    }
    local_18 = local_18 / 10;
  }
  if (!bVar1) {
    param_2[local_20] = 0x30;
    local_20 = local_20 + 1;
  }
  local_18 = 100000000;
  local_1c = (int)((param_1 - dVar3) * 1000000000.0);
  if (local_1c < 0) {
    local_1c = -local_1c;
  }
  if (local_1c == 0) {
    param_2[local_20] = 0;
  }
  else {
    param_2[local_20] = 0x2e;
    iVar2 = local_20;
    for (local_24 = 9; local_20 = iVar2 + 1, local_24 != 0; local_24 = local_24 + -1) {
      iVar2 = local_1c / local_18;
      local_1c = local_1c % local_18;
      param_2[local_20] = (char)iVar2 + '0';
      local_18 = local_18 / 10;
      iVar2 = local_20;
    }
    param_2[local_20] = 0;
    for (local_20 = iVar2; 0 < local_20; local_20 = local_20 + -1) {
      if (param_2[local_20] != '0') {
        return local_20 + 1;
      }
      param_2[local_20] = 0;
    }
  }
  return local_20;
}
