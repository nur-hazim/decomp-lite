#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

uint64_t arrayFind(int param_1, int *param_2, int param_3)
{
  long lVar1;
  int *piVar2;
  
  if (param_3 < 1) {
    return 0xffffffff;
  }
  lVar1 = 0;
  do {
    if (param_2[lVar1] == param_1) {
      if (0 < (int)lVar1) {
        piVar2 = param_2 + (int)lVar1;
        do {
          *piVar2 = piVar2[-1];
          piVar2 = piVar2 - 1;
        } while (piVar2 != param_2);
      }
      *param_2 = param_1;
      return 0;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != param_3);
  return 0xffffffff;
}
