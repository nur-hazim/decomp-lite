#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;

int64_t arrayFind(int param_1, int *param_2, int param_3)
{
  int iVar1;
  long lVar2;
  
  if (param_3 < 1) {
    return -1;
  }
  lVar2 = 0;
  do {
    if (param_2[lVar2] == param_1) {
      iVar1 = (int)lVar2;
      if (iVar1 != 0) {
        memmove(param_2 + ((long)iVar1 - (ulong)(iVar1 - 1)),
                param_2 + (((long)iVar1 + -1) - (ulong)(iVar1 - 1)), lVar2 << 2);
      }
      *param_2 = param_1;
      return 0;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != param_3);
  return -1;
}
