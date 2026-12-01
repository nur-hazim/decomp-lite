#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_134_check_if_last_char_is_a_letter(char *param_1)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  size_t sVar4;
  
  if (param_1 == (char *)0x0) {
    uVar3 = 0;
  }
  else {
    sVar4 = strlen(param_1);
    if (sVar4 == 0) {
      uVar3 = 0;
    }
    else {
      cVar1 = param_1[sVar4 - 1];
      if (((cVar1 < 'a') || ('z' < cVar1)) && ((cVar1 < 'A' || ('Z' < cVar1)))) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        if ((sVar4 == 1) || (param_1[sVar4 - 2] == ' ')) {
          uVar3 = 1;
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}
