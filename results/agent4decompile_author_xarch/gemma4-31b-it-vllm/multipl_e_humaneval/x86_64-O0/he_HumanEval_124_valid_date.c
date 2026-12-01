#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_124_valid_date(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  size_t sVar4;
  int local_1c;
  
  if (param_1 == (char *)0x0) {
    uVar3 = 0;
  }
  else {
    sVar4 = strlen(param_1);
    if (sVar4 == 10) {
      for (local_1c = 0; local_1c < 10; local_1c = local_1c + 1) {
        if ((local_1c == 2) || (local_1c == 5)) {
          if (param_1[local_1c] != '-') {
            return 0;
          }
        }
        else if ((param_1[local_1c] < '0') || ('9' < param_1[local_1c])) {
          return 0;
        }
      }
      iVar1 = param_1[1] + -0x30 + (*param_1 + -0x30) * 10;
      iVar2 = param_1[4] + -0x30 + (param_1[3] + -0x30) * 10;
      if ((iVar1 < 1) || (0xc < iVar1)) {
        uVar3 = 0;
      }
      else {
        if (((((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 5)) || ((iVar1 == 7 || (iVar1 == 8)))) ||
           ((iVar1 == 10 || (iVar1 == 0xc)))) {
          if ((iVar2 < 1) || (0x1f < iVar2)) {
            return 0;
          }
        }
        else if ((((iVar1 == 4) || (iVar1 == 6)) || (iVar1 == 9)) || (iVar1 == 0xb)) {
          if ((iVar2 < 1) || (0x1e < iVar2)) {
            return 0;
          }
        }
        else if ((iVar1 == 2) && ((iVar2 < 1 || (0x1d < iVar2)))) {
          return 0;
        }
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
