#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

long long he_HumanEval_132_is_nested(char *param_1)
{
  char cVar1;
  int iVar2;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  cVar1 = *param_1;
  if (cVar1 != '\0') {
    iVar2 = 0;
    do {
      param_1 = param_1 + 1;
      if ((iVar2 != 0) || (cVar1 != '[')) {
        if ((iVar2 != 1) || (cVar1 != '[')) {
          if ((iVar2 == 2) && (cVar1 == ']')) {
            iVar2 = 3;
          }
          else if (iVar2 == 3 && cVar1 == ']') {
            return 1;
          }
        }
        else {
          iVar2 = 2;
        }
      }
      else {
        iVar2 = 1;
      }
      cVar1 = *param_1;
    } while (cVar1 != '\0');
    return 0;
  }
  return 0;
}
