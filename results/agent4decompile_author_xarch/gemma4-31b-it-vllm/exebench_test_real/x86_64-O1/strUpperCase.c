#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void strUpperCase(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  while ('\0' < cVar1) {
    if ('`' < cVar1) {
      *param_1 = cVar1 + -0x20;
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return;
}
