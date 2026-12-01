#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

static const char DAT_00102000[] = "0123456789";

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
        *param_1 = DAT_00102000[lVar1];
        break;
      }
      cVar3 = "IZEASGTBq"[lVar1];
      lVar1 = lVar1 + 1;
    } while (cVar3 != '\0');
    cVar2 = param_1[1];
    param_1 = param_1 + 1;
    if (cVar2 == '\0') {
      return;
    }
  } while( true );
}
