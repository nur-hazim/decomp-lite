#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined * he_HumanEval_119_match_parens(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  if (1 < param_2) {
    lVar1 = *param_1;
    lVar2 = param_1[1];
    local_30 = 0;
    bVar3 = true;
    for (local_2c = 0; *(char *)(lVar1 + local_2c) != '\0'; local_2c = local_2c + 1) {
      if (*(char *)(lVar1 + local_2c) == '(') {
        local_30 = local_30 + 1;
      }
      else {
        local_30 = local_30 + -1;
      }
      if (local_30 < 0) {
        bVar3 = false;
        break;
      }
    }
    if (bVar3) {
      for (local_28 = 0; bVar3 = true, *(char *)(lVar2 + local_28) != '\0'; local_28 = local_28 + 1)
      {
        if (*(char *)(lVar2 + local_28) == '(') {
          local_30 = local_30 + 1;
        }
        else {
          local_30 = local_30 + -1;
        }
        if (local_30 < 0) {
          bVar3 = false;
          break;
        }
      }
      if ((bVar3) && (local_30 == 0)) {
        return &DAT_00102003;
      }
    }
    local_24 = 0;
    bVar3 = true;
    for (local_20 = 0; *(char *)(lVar2 + local_20) != '\0'; local_20 = local_20 + 1) {
      if (*(char *)(lVar2 + local_20) == '(') {
        local_24 = local_24 + 1;
      }
      else {
        local_24 = local_24 + -1;
      }
      if (local_24 < 0) {
        bVar3 = false;
        break;
      }
    }
    if (bVar3) {
      for (local_1c = 0; bVar3 = true, *(char *)(lVar1 + local_1c) != '\0'; local_1c = local_1c + 1)
      {
        if (*(char *)(lVar1 + local_1c) == '(') {
          local_24 = local_24 + 1;
        }
        else {
          local_24 = local_24 + -1;
        }
        if (local_24 < 0) {
          bVar3 = false;
          break;
        }
      }
      if ((bVar3) && (local_24 == 0)) {
        return &DAT_00102003;
      }
    }
  }
  return &DAT_00102000;
}
