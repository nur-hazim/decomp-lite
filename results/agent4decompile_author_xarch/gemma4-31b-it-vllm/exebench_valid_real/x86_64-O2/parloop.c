#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void parloop(long param_1)

{
  long lVar1;
  
  lVar1 = 0;
  do {
    *(int *)(param_1 + lVar1 * 4) = (int)lVar1 + 3;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 10);
  return;
}
