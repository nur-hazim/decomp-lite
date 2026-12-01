#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_91_is_bored(char *param_1)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  
  if (param_1 == (char *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar2 = 0;
    lVar3 = 0;
    if (*param_1 != '\0') {
      while (bVar1 = param_1[lVar2], bVar1 != 0) {
        while (bVar1 < 0x21) {
          if ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0) goto LAB_00101131;
          lVar2 = lVar2 + 1;
          bVar1 = param_1[lVar2];
          if (bVar1 == 0) {
            return lVar3;
          }
        }
        if ((bVar1 == 0x49) &&
           ((param_1[lVar2 + 1] == 0 || (0x19 < (byte)((param_1[lVar2 + 1] & 0xdfU) + 0xbf))))) {
          lVar3 = lVar3 + 1;
        }
LAB_00101131:
        bVar1 = param_1[lVar2];
        while ((0x3f < bVar1 || ((0x8000400200000001U >> ((ulong)bVar1 & 0x3f) & 1) == 0))) {
          lVar2 = lVar2 + 1;
          bVar1 = param_1[lVar2];
        }
        lVar2 = (lVar2 + 1) - (ulong)(bVar1 == 0);
        if (param_1[lVar2] == '\0') {
          return lVar3;
        }
      }
    }
  }
  return lVar3;
}
