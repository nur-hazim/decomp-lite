#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

bool add_char_to_string(char *param_1, char param_2, int param_3)
{
  long lVar1;
  long lVar2;
  int iVar3;
  char *pcVar4;
  
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\0') {
      iVar3 = 0;
      lVar2 = 0;
      pcVar4 = param_1;
    }
    else {
      lVar1 = 1;
      do {
        lVar2 = lVar1;
        lVar1 = lVar2 + 1;
      } while (param_1[lVar2] != '\0');
      iVar3 = (int)lVar2;
      pcVar4 = param_1 + lVar2;
    }
    if (iVar3 < param_3 - 1) {
      *pcVar4 = param_2;
      param_1[lVar2 + 1] = '\0';
    }
    return iVar3 < param_3 - 1;
  }
  return false;
}
