#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

static const char DAT_0010200d[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

void numericCrypt(char *param_1)
{
  long lVar1;
  char cVar2;
  char cVar3;
  
  cVar2 = *param_1;
  if (cVar2 == '\0') {
    return;
  }
  do {
    cVar3 = 'O';
    lVar1 = 0;
    do {
      if (cVar3 == cVar2) {
        *param_1 = "01234567890"[lVar1];
        break;
      }
      cVar3 = DAT_0010200d[lVar1];
      lVar1 = lVar1 + 1;
    } while (cVar3 != '\0');
    param_1 = param_1 + 1;
    cVar2 = *param_1;
    if (cVar2 == '\0') {
      return;
    }
  } while( true );
}
