#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined * he_HumanEval_141_file_name_check(char *param_1)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  undefined *puVar4;
  int local_2c;
  int local_28;
  int local_24;
  ulong local_20;
  
  local_2c = 0;
  local_28 = 0;
  local_24 = -1;
  sVar3 = strlen(param_1);
  for (local_20 = 0; local_20 < sVar3; local_20 = local_20 + 1) {
    if ((param_1[local_20] < '0') || ('9' < param_1[local_20])) {
      if (param_1[local_20] == '.') {
        local_28 = local_28 + 1;
        local_24 = (int)local_20;
      }
    }
    else {
      local_2c = local_2c + 1;
    }
  }
  if (local_2c < 4) {
    if (local_28 == 1) {
      if (local_24 == 0) {
        puVar4 = &DAT_00102000;
      }
      else {
        cVar1 = *param_1;
        if (((cVar1 < 'a') || ('z' < cVar1)) && ((cVar1 < 'A' || ('Z' < cVar1)))) {
          puVar4 = &DAT_00102000;
        }
        else {
          param_1 = param_1 + (long)local_24 + 1;
          iVar2 = strcmp(param_1,"txt");
          if (((iVar2 != 0) && (iVar2 = strcmp(param_1,"exe"), iVar2 != 0)) &&
             (iVar2 = strcmp(param_1,"dll"), iVar2 != 0)) {
            return &DAT_00102000;
          }
          puVar4 = &DAT_0010200f;
        }
      }
    }
    else {
      puVar4 = &DAT_00102000;
    }
  }
  else {
    puVar4 = &DAT_00102000;
  }
  return puVar4;
}
