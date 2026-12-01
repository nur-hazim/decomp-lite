#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void cenitPolarCrypt(char *param_1)
{
  long lVar1;
  char cVar2;
  char cVar3;
  
  cVar2 = *param_1;
  if (cVar2 == '\0') {
    return;
  }
  do {
    cVar3 = 'C';
    lVar1 = 0;
    do {
      if (cVar3 == cVar2) {
        *param_1 = "POLARpolarCENITcenit"[lVar1];
        break;
      }
      cVar3 = "CENITcenitPOLARpolar"[lVar1 + 1];
      lVar1 = lVar1 + 1;
    } while (cVar3 != '\0');
    cVar2 = param_1[1];
    param_1 = param_1 + 1;
    if (cVar2 == '\0') {
      return;
    }
  } while( true );
}
