#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_66_digitSum(byte *param_1)

{
  byte bVar1;
  long lVar2;
  
  if (param_1 == (byte *)0x0) {
    lVar2 = 0;
  }
  else {
    bVar1 = *param_1;
    if (bVar1 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = 0;
      do {
        param_1 = param_1 + 1;
        if ((byte)(bVar1 + 0xbf) < 0x1a) {
          lVar2 = (ulong)bVar1 + lVar2;
        }
        bVar1 = *param_1;
      } while (bVar1 != 0);
    }
  }
  return lVar2;
}
