#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void cenitPolarCrypt(char *param_1)
{
  long lVar1;
  long lVar2;
  
  do {
    if (*param_1 == '\0') {
      return;
    }
    lVar1 = 0;
    do {
      lVar2 = lVar1;
      if ("CENITcenitPOLARpolar"[lVar2] == '\0') goto LAB_0010112f;
      lVar1 = lVar2 + 1;
    } while ("CENITcenitPOLARpolar"[lVar2] != *param_1);
    *param_1 = "POLARpolarCENITcenit"[lVar2];
LAB_0010112f:
    param_1 = param_1 + 1;
  } while( true );
}
