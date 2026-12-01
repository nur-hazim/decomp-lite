#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void bar(unsigned char *param_1)
{
  long lVar1;
  
  for (lVar1 = 0x22; lVar1 != 0; lVar1 = lVar1 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return;
}
