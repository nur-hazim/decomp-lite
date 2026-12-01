#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void strUpperCase(char *param_1)
{
  char cVar1;
  
  cVar1 = *param_1;
  do {
    if (cVar1 < '\x01') {
      return;
    }
    while ('`' < cVar1) {
      *param_1 = cVar1 + -0x20;
      cVar1 = param_1[1];
      param_1 = param_1 + 1;
      if (cVar1 < '\x01') {
        return;
      }
    }
    cVar1 = param_1[1];
    param_1 = param_1 + 1;
  } while( true );
}
