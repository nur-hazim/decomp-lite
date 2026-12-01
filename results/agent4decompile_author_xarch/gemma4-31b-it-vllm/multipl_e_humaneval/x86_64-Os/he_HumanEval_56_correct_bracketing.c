#include <string.h>
#include <stdlib.h>
#include <stdio.h>

bool he_HumanEval_56_correct_bracketing(char *param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 == (char *)0x0) {
    return true;
  }
  iVar2 = 0;
  do {
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      return iVar2 == 0;
    }
    if (cVar1 == '<') {
      iVar2 = iVar2 + 1;
    }
    else if ((cVar1 == '>') && (bVar3 = iVar2 == 0, iVar2 = iVar2 + -1, bVar3)) {
      return false;
    }
    param_1 = param_1 + 1;
  } while( true );
}
