#include <string.h>
#include <stdlib.h>
#include <stdio.h>

bool he_HumanEval_56_correct_bracketing(char *param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  
  if ((param_1 == (char *)0x0) || (cVar1 = *param_1, cVar1 == '\0')) {
    return true;
  }
  param_1 = param_1 + 1;
  iVar2 = 0;
  do {
    while (cVar1 == '<') {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 1;
      if (cVar1 == '\0') goto LAB_00101141;
    }
    if (cVar1 == '>') {
      bVar3 = iVar2 == 0;
      iVar2 = iVar2 + -1;
      if (bVar3) {
        return false;
      }
    }
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
LAB_00101141:
  return iVar2 == 0;
}
