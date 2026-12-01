#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void removeReturns(long param_1, char *param_2)
{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    cVar1 = *param_2;
    if (cVar1 != '\r') {
      *(char *)(param_1 + iVar2) = cVar1;
      if (cVar1 == '\0') {
        return;
      }
      iVar2 = iVar2 + 1;
    }
    param_2 = param_2 + 1;
  } while( true );
}
